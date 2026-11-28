#!/usr/bin/env bash
# Full regression with Verilator 5.x. Run from the repo root.
# V2
# set -e
# mkdir -p build
# verilator --binary --timing -Wno-fatal --top-module tb_units -Mdir build/units -o sim \
#     tb/tb_units.sv rtl/pipelined/bf16_mul.sv rtl/pipelined/fp32_add.sv > build/units.log 2>&1
# verilator --binary --timing -Wno-fatal --top-module tb_mini_tpu -Mdir build/top -o sim \
#     tb/tb_mini_tpu.sv -f scripts/files.f > build/top.log 2>&1

# ./build/units/sim | grep -E "^(PASS|FAIL)"
# for f in vectors/matmul_vectors.txt vectors/mm_*.txt; do
#     ./build/top/sim +FILE=$f | grep -E "^(PASS|FAIL)"
# done

# V3
set -e
mkdir -p build
R=rtl/attention_optimized
SRC="$R/sa_pkg.sv $R/bf16_utils.sv $R/bf16_mul.sv $R/fp32_add.sv $R/mul_add_register.sv \
     $R/reset_sync.sv $R/processing_element.sv $R/systolic_array.sv $R/controller.sv \
     $R/mem_interface.sv $R/mini_tpu_top.sv"

verilator --binary --timing -Wno-fatal --top-module tb_units -Mdir build/units -o sim \
    tb/tb_units.sv $R/bf16_mul.sv $R/fp32_add.sv > build/units.log 2>&1
./build/units/sim | grep -E "^(PASS|FAIL)"

for K in 4 16; do
    verilator --binary --timing -Wno-fatal -DSA_K=$K --top-module tb_mini_tpu_v3 \
        -Mdir build/top_k$K -o sim $SRC tb/tb_mini_tpu_v3.sv > build/top_k$K.log 2>&1
    for f in vectors/v3_n4_k$K/mm_*.txt; do
        ./build/top_k$K/sim +FILE=$f | grep -E "^(PASS|FAIL|FATAL)"
    done
    ./build/top_k$K/sim +FILE=vectors/v3_n4_k$K/mm_wide.txt +GAP=7 | grep -E "^(PASS|FAIL|FATAL)"
done
