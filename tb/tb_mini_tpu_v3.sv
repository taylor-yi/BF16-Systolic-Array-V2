// v3 top level testbench. Each line of the vector file is one matmul:
// A (N x K BF16), B (K x N BF16), C (N x N FP32), all hex, row-major.
// N and K come from sa_pkg, so compile with -DSA_K=4 for the k4 vectors.
// +FILE=<vectors>  +TOL=<ulps, default 0>  +MAXERR=<mismatches to print>
// +GAP=<idle cycles between matmuls, default 0 = back-to-back, no reset>
`timescale 1ns/1ps
module tb_mini_tpu_v3 import sa_pkg::*;;
    localparam TIMEOUT = K + 4*N + 50;

    logic clk = 0, rst = 0, start = 0;
    logic [N*16-1:0]      a_flat = '0, b_flat = '0;
    logic [N*32-1:0]      out_row;
    logic                 out_valid, busy, done;
    logic [$clog2(N)-1:0] out_row_idx;

    mini_tpu_top dut (.*);

    initial begin
        if ($test$plusargs("WAVES")) begin
            $dumpfile("waves.vcd");
            $dumpvars(1, tb_mini_tpu_v3);
        end
    end

    always #5 clk = ~clk;

    logic [15:0] A [N][K], B [K][N];
    logic [31:0] C_exp [N][N], C_got [N][N];
    string fname;
    int TOL = 0, MAXERR = 20, GAP = 0;
    int fh, tests = 0, bad_tests = 0, bad_cells = 0, x_cells = 0, max_ulp = 0;

    // FP32 ulp distance: sign-magnitude, 31 magnitude bits
    function automatic longint ulp_dist(logic [31:0] x, logic [31:0] y);
        if (x[31] == y[31])
            return (x[30:0] > y[30:0]) ? x[30:0] - y[30:0] : y[30:0] - x[30:0];
        return longint'(x[30:0]) + longint'(y[30:0]);
    endfunction

    task automatic read_vector(output bit ok);
        logic [31:0] t;
        ok = 1;
        for (int r = 0; r < N; r++) for (int k = 0; k < K; k++)
            if (ok) begin if ($fscanf(fh, "%h", t) != 1) ok = 0; else A[r][k] = t[15:0]; end
        for (int k = 0; k < K; k++) for (int c = 0; c < N; c++)
            if (ok) begin if ($fscanf(fh, "%h", t) != 1) ok = 0; else B[k][c] = t[15:0]; end
        for (int r = 0; r < N; r++) for (int c = 0; c < N; c++)
            if (ok) begin if ($fscanf(fh, "%h", t) != 1) ok = 0; else C_exp[r][c] = t; end
    endtask

    task automatic run_matmul();
        int cycles = 0, errs = 0, rows = 0;
        int expect_idx = N - 1;
        longint d;
        bit seen [N];
        for (int r = 0; r < N; r++) seen[r] = 0;

        // drive on negedge so nothing races the DUT's posedge
        start = 1;
        @(negedge clk) start = 0;
        for (int t = 0; t < K; t++) begin
            for (int r = 0; r < N; r++) a_flat[16*r +: 16] = A[r][t];
            for (int c = 0; c < N; c++) b_flat[16*c +: 16] = B[t][c];
            @(negedge clk);
        end
        a_flat = '0;
        b_flat = '0;

        // collect N rows, sampled on negedge (outputs are registered)
        while (rows < N) begin
            if (out_valid) begin
                if ($isunknown(out_row_idx)) begin
                    $display("  X     test %0d out_row_idx is X", tests);
                    errs++;
                end else begin
                    if (out_row_idx != expect_idx)
                        $display("  NOTE  test %0d row %0d came out as idx %0d (expected order N-1..0)", tests, out_row_idx, expect_idx);
                    if (seen[out_row_idx]) begin
                        $display("  FAIL  test %0d row %0d delivered twice", tests, out_row_idx);
                        errs++;
                    end
                    seen[out_row_idx] = 1;
                    for (int c = 0; c < N; c++) C_got[out_row_idx][c] = out_row[32*c +: 32];
                end
                rows++;
                expect_idx--;
            end
            @(negedge clk);
            cycles++;
            if (cycles > TIMEOUT) begin
                $display("FATAL: test %0d timed out after %0d rows, state=%0d", tests, rows, dut.u_ctrl.state);
                $finish;
            end
        end
        if (out_valid) begin
            $display("  FAIL  test %0d out_valid stayed high for more than N cycles", tests);
            errs++;
        end

        for (int r = 0; r < N; r++)
            for (int c = 0; c < N; c++) begin
                if (!seen[r] || $isunknown(C_got[r][c])) begin
                    x_cells++;
                    errs++;
                    $display("  X     test %0d C[%0d][%0d] = %h, expected %h", tests, r, c, C_got[r][c], C_exp[r][c]);
                end else begin
                    d = ulp_dist(C_got[r][c], C_exp[r][c]);
                    if (d > max_ulp) max_ulp = d;
                    if (d > TOL) begin
                        errs++;
                        if (bad_cells + errs <= MAXERR)
                            $display("  FAIL  test %0d C[%0d][%0d] = %h, expected %h (%0d ulp)", tests, r, c, C_got[r][c], C_exp[r][c], d);
                    end
                end
            end

        if (errs) begin
            bad_tests++;
            bad_cells += errs;
        end
        while (busy) @(negedge clk);
        if (!done) begin
            $display("  FAIL  test %0d done not set after the matmul", tests);
            bad_tests++;
        end
        repeat (GAP) @(negedge clk);
    endtask

    initial begin
        bit ok;
        if (!$value$plusargs("FILE=%s", fname)) fname = "vectors/v3_n4_k16/mm_uniform5.txt";
        void'($value$plusargs("TOL=%d", TOL));
        void'($value$plusargs("MAXERR=%d", MAXERR));
        void'($value$plusargs("GAP=%d", GAP));

        fh = $fopen(fname, "r");
        if (fh == 0) begin
            $display("FATAL: can't open %s", fname);
            $finish;
        end

        repeat (2) @(negedge clk);
        rst = 1;
        repeat (3) @(negedge clk);   // let the reset synchronizers release

        begin : vec_loop
            forever begin
                read_vector(ok);
                if (!ok) disable vec_loop;
                run_matmul();
                tests++;
            end
        end
        $fclose(fh);

        if (tests == 0)
            $display("FAIL: no vectors read from %s", fname);
        else
            $display("%s: %s  N=%0d K=%0d gap=%0d  tests=%0d  failing=%0d  bad_cells=%0d  x_cells=%0d  max_ulp=%0d",
                     (bad_cells == 0 && bad_tests == 0) ? "PASS" : "FAIL", fname, N, K, GAP, tests, bad_tests, bad_cells, x_cells, max_ulp);
        $finish;
    end
endmodule
