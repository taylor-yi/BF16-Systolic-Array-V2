// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_mini_tpu_v3.h for the primary calling header

#include "Vtb_mini_tpu_v3__pch.h"

void Vtb_mini_tpu_v3___024root___timing_ready(Vtb_mini_tpu_v3___024root* vlSelf);

VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___eval_static(Vtb_mini_tpu_v3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___eval_static\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_mini_tpu_v3__DOT__clk = 0U;
        vlSelfRef.tb_mini_tpu_v3__DOT__rst = 0U;
        vlSelfRef.tb_mini_tpu_v3__DOT__start = 0U;
        vlSelfRef.tb_mini_tpu_v3__DOT__a_flat = 0ULL;
        vlSelfRef.tb_mini_tpu_v3__DOT__b_flat = 0ULL;
        vlSelfRef.tb_mini_tpu_v3__DOT__TOL = 0U;
        vlSelfRef.tb_mini_tpu_v3__DOT__MAXERR = 0x00000014U;
        vlSelfRef.tb_mini_tpu_v3__DOT__GAP = 0U;
        vlSelfRef.tb_mini_tpu_v3__DOT__tests = 0U;
        vlSelfRef.tb_mini_tpu_v3__DOT__bad_tests = 0U;
        vlSelfRef.tb_mini_tpu_v3__DOT__bad_cells = 0U;
        vlSelfRef.tb_mini_tpu_v3__DOT__x_cells = 0U;
        vlSelfRef.tb_mini_tpu_v3__DOT__max_ulp = 0U;
        vlSelfRef.tb_mini_tpu_v3__DOT__unnamedblk14__DOT__ok = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__rst__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_rst_core__DOT__q__0 
        = vlSelfRef.tb_mini_tpu_v3__DOT__dut__DOT__u_rst_core__DOT__q;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q__0 
        = vlSelfRef.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q__0 
        = vlSelfRef.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q__0 
        = vlSelfRef.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q__0 
        = vlSelfRef.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q;
    Vtb_mini_tpu_v3___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_mini_tpu_v3___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf);
VL_ATTR_COLD void Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf);
void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf);
void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf);
void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf);
void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf);
void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf);
void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf);
void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf);
void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf);
void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf);

VL_ATTR_COLD bool Vtb_mini_tpu_v3___024root___eval_stl(Vtb_mini_tpu_v3___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___eval_stl\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_mini_tpu_v3___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_mini_tpu_v3___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe__0((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__1((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__1((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___stl_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__1((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__3((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__2((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__2((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__2((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__2((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__2((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__2((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__2((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe));
                Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__2((&vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe));
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___eval_dump_triggers__stl(Vtb_mini_tpu_v3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___eval_dump_triggers__stl\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_mini_tpu_v3___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___eval_dump_triggers__ico(Vtb_mini_tpu_v3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___eval_dump_triggers__ico\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_mini_tpu_v3___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___eval_dump_triggers__act(Vtb_mini_tpu_v3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___eval_dump_triggers__act\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_mini_tpu_v3___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___eval_dump_triggers__nba(Vtb_mini_tpu_v3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___eval_dump_triggers__nba\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_mini_tpu_v3___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___eval_dump_triggers__obs(Vtb_mini_tpu_v3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___eval_dump_triggers__obs\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___eval_dump_triggers__react(Vtb_mini_tpu_v3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___eval_dump_triggers__react\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___eval_final(Vtb_mini_tpu_v3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___eval_final\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_mini_tpu_v3___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_mini_tpu_v3___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___trigger_anySet__stl\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vtb_mini_tpu_v3___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_mini_tpu_v3___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_mini_tpu_v3___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_mini_tpu_v3___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_mini_tpu_v3.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_mini_tpu_v3.rst)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge tb_mini_tpu_v3.dut.u_rst_core.q)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(negedge tb_mini_tpu_v3.dut.genblk1[0].u_rst.q)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @(negedge tb_mini_tpu_v3.dut.genblk1[1].u_rst.q)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 5U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 5 is active: @(negedge tb_mini_tpu_v3.dut.genblk1[2].u_rst.q)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 6U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 6 is active: @(negedge tb_mini_tpu_v3.dut.genblk1[3].u_rst.q)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 7U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 7 is active: @(negedge tb_mini_tpu_v3.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 8U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 8 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_mini_tpu_v3___024root___ctor_var_reset(Vtb_mini_tpu_v3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_tpu_v3___024root___ctor_var_reset\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_mini_tpu_v3__DOT__A__BRA__0__KET__[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12068822728742684981ull);
    VL_UNPACKED_FILL(vlSelf->tb_mini_tpu_v3__DOT__A__BRA__0__KET__.data(), sizeof(vlSelf->tb_mini_tpu_v3__DOT__A__BRA__0__KET__[0]), 16);
    vlSelf->tb_mini_tpu_v3__DOT__A__BRA__1__KET__[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 183758012601826553ull);
    VL_UNPACKED_FILL(vlSelf->tb_mini_tpu_v3__DOT__A__BRA__1__KET__.data(), sizeof(vlSelf->tb_mini_tpu_v3__DOT__A__BRA__1__KET__[0]), 16);
    vlSelf->tb_mini_tpu_v3__DOT__A__BRA__2__KET__[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16322310770825094797ull);
    VL_UNPACKED_FILL(vlSelf->tb_mini_tpu_v3__DOT__A__BRA__2__KET__.data(), sizeof(vlSelf->tb_mini_tpu_v3__DOT__A__BRA__2__KET__[0]), 16);
    vlSelf->tb_mini_tpu_v3__DOT__A__BRA__3__KET__[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12077548196552000365ull);
    VL_UNPACKED_FILL(vlSelf->tb_mini_tpu_v3__DOT__A__BRA__3__KET__.data(), sizeof(vlSelf->tb_mini_tpu_v3__DOT__A__BRA__3__KET__[0]), 16);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_mini_tpu_v3__DOT__B[__Vi0][0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10410940987744843138ull);
        VL_UNPACKED_FILL(vlSelf->tb_mini_tpu_v3__DOT__B[__Vi0].data(), sizeof(vlSelf->tb_mini_tpu_v3__DOT__B[__Vi0][0]), 4);
    }
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__0__KET____BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3694156404872708422ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__0__KET____BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6143436064550567401ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__0__KET____BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9132871566162547593ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__0__KET____BRA__3__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17354334509915716163ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__1__KET____BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9004859331728816541ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__1__KET____BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10641395737227067397ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__1__KET____BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3648343990872407058ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__1__KET____BRA__3__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 129972710912916148ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__2__KET____BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2483741815305594496ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__2__KET____BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2469749581731636575ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__2__KET____BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5905002316283701256ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__2__KET____BRA__3__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11487273366099397658ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__3__KET____BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2157623884636589236ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__3__KET____BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3736203473527781393ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__3__KET____BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7386775553768776825ull);
    vlSelf->tb_mini_tpu_v3__DOT__C_exp__BRA__3__KET____BRA__3__KET__ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8695926494143560549ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_mini_tpu_v3__DOT__C_got[__Vi0][0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16947967483445203939ull);
        VL_UNPACKED_FILL(vlSelf->tb_mini_tpu_v3__DOT__C_got[__Vi0].data(), sizeof(vlSelf->tb_mini_tpu_v3__DOT__C_got[__Vi0][0]), 4);
    }
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7383109265502821678ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2591485796687325950ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11598221025935459925ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14286233893341562603ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6488911106229816869ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16866426510421395817ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8073361530897658452ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1614699022300329347ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_rst_core__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5448504253413805667ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_rst_core__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18438918946393522790ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__out_row, __VscopeHash, 7343934715240998141ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17609687657455776579ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__out_row_idx = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8722001999049520280ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_a__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7986934384455281089ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_b__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5501596342508730305ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_a__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9849622916414312035ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_a__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5581086110255755426ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_b__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2744670728710908400ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_b__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16186762174542842247ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10937107763551460980ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 18445568475092074807ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17861365344254987346ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2999018957124634497ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3265850433033875182ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10986279771442644905ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12934681575085620325ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 678245922587404083ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7133314147808396706ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__3__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15604496512886014202ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12889323584679065718ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 18394366804935429011ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17004157987792023261ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__3__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9016263889113990761ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6551123895744425467ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4299431751304722407ull);
    vlSelf->tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__cycle_cnt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17300640178743062557ull);
    vlSelf->__Vdly__tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state_33 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__rst__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_rst_core__DOT__q__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
}
