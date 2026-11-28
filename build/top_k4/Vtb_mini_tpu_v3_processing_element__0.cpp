// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_mini_tpu_v3.h for the primary calling header

#include "Vtb_mini_tpu_v3__pch.h"

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            vlSelfRef.__Vdly__accumulator_36 = (((::IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                            & (0U 
                                                               != 
                                                               (0x007fffffU 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                                 | ((::IData)(
                                                              ((0x7f800000U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator)) 
                                                               & (0U 
                                                                  != 
                                                                  (0x007fffffU 
                                                                   & vlSelfRef.__PVT__accumulator)))) 
                                                    | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                                       & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                            >> 0x0000001fU) 
                                                           != 
                                                           (vlSelfRef.__PVT__accumulator 
                                                            >> 0x0000001fU)) 
                                                          & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                                 ? 0x7fc00000U
                                                 : 
                                                ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                                  ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                                   ? vlSelfRef.__PVT__accumulator
                                                   : 
                                                  ((::IData)(
                                                             ((0U 
                                                               == 
                                                               (0x7f800000U 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7f800000U 
                                                                  & vlSelfRef.__PVT__accumulator))))
                                                    ? 
                                                   (0x80000000U 
                                                    & (vlSelfRef.__PVT__accumulator 
                                                       & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__accumulator
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0x000000ffU 
                                                       & (vlSelfRef.__PVT__accumulator 
                                                          >> 0x00000017U)))
                                                      ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                      : 
                                                     ((- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((0U 
                                                                         == vlSelfRef.__Vdfg_Regularize_469) 
                                                                        | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                      & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                          << 0x0000001fU) 
                                                         | (VL_LTES_III(32, 0x000000ffU, 
                                                                        VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                             ? 0x7f800000U
                                                             : 
                                                            ((0x7f800000U 
                                                              & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                 << 0x00000017U)) 
                                                             | (0x007fffffU 
                                                                & (vlSelfRef.__Vdfg_Regularize_469 
                                                                   >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_a__BRA__0__KET__))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_a__BRA__0__KET__))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_b__BRA__0__KET__))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_b__BRA__0__KET__))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_a__BRA__0__KET__))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_b__BRA__0__KET__))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_a__BRA__0__KET__) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_b__BRA__0__KET__)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSelfRef.__Vdfg_Regularize_461)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSelfRef.__Vdfg_Regularize_461) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_a__BRA__0__KET__) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_b__BRA__0__KET__) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSelfRef.__Vdfg_Regularize_461)))))))))) 
                                     << 8U))));
    } else {
        vlSelfRef.__Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_a__BRA__0__KET__))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_b__BRA__0__KET__)))));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.a_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_a__BRA__0__KET__)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_a__BRA__0__KET__))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*27:0*/ __Vdfg_Regularize_457;
    __Vdfg_Regularize_457 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_458;
    __Vdfg_Regularize_458 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_460;
    __Vdfg_Regularize_460 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_468;
    __Vdfg_Regularize_468 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_471;
    __Vdfg_Regularize_471 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_472;
    __Vdfg_Regularize_472 = 0;
    ::IData/*26:0*/ __Vdfg_Regularize_473;
    __Vdfg_Regularize_473 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_474;
    __Vdfg_Regularize_474 = 0;
    // Body
    vlSelfRef.__PVT__accumulator = vlSelfRef.__Vdly__accumulator_36;
    vlSelfRef.__PVT__u_add__DOT__b_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__accumulator)));
    __Vdfg_Regularize_458 = ((0x7fffffffU & vlSelfRef.__PVT__pipeline_register__DOT__out) 
                             >= (0x7fffffffU & vlSelfRef.__PVT__accumulator));
    if (__Vdfg_Regularize_458) {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                >> 0x00000017U));
    } else {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__accumulator 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__accumulator 
                                                >> 0x00000017U));
    }
    __Vdfg_Regularize_474 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                 : vlSelfRef.__PVT__accumulator) 
                                               << 3U)));
    __Vdfg_Regularize_473 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__accumulator
                                                 : vlSelfRef.__PVT__pipeline_register__DOT__out) 
                                               << 3U)));
    __Vdfg_Regularize_460 = (0x000000ffU & ((::IData)(__Vdfg_Regularize_468) 
                                            - ((::IData)(__Vdfg_Regularize_458)
                                                ? (vlSelfRef.__PVT__accumulator 
                                                   >> 0x00000017U)
                                                : (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                   >> 0x00000017U))));
    __Vdfg_Regularize_472 = ((0x1bU <= (::IData)(__Vdfg_Regularize_460))
                              ? 1U : (VL_SHIFTR_III(27,27,8, __Vdfg_Regularize_473, (::IData)(__Vdfg_Regularize_460)) 
                                      | (0U != ((VL_SHIFTL_III(27,27,8, (::IData)(1U), (::IData)(__Vdfg_Regularize_460)) 
                                                 - (::IData)(1U)) 
                                                & __Vdfg_Regularize_473))));
    __Vdfg_Regularize_457 = (0x0fffffffU & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                             == (1U 
                                                 & ((::IData)(__Vdfg_Regularize_458)
                                                     ? 
                                                    (vlSelfRef.__PVT__accumulator 
                                                     >> 0x0000001fU)
                                                     : 
                                                    (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                     >> 0x0000001fU))))
                                             ? (__Vdfg_Regularize_472 
                                                + __Vdfg_Regularize_474)
                                             : (__Vdfg_Regularize_474 
                                                - __Vdfg_Regularize_472)));
    __Vdfg_Regularize_471 = (((0x02000000U & __Vdfg_Regularize_457)
                               ? 1U : ((0x01000000U 
                                        & __Vdfg_Regularize_457)
                                        ? 2U : ((0x00800000U 
                                                 & __Vdfg_Regularize_457)
                                                 ? 3U
                                                 : 
                                                ((0x00400000U 
                                                  & __Vdfg_Regularize_457)
                                                  ? 4U
                                                  : 
                                                 ((0x00200000U 
                                                   & __Vdfg_Regularize_457)
                                                   ? 5U
                                                   : 
                                                  ((0x00100000U 
                                                    & __Vdfg_Regularize_457)
                                                    ? 6U
                                                    : 
                                                   ((0x00080000U 
                                                     & __Vdfg_Regularize_457)
                                                     ? 7U
                                                     : 
                                                    ((0x00040000U 
                                                      & __Vdfg_Regularize_457)
                                                      ? 8U
                                                      : 
                                                     ((0x00020000U 
                                                       & __Vdfg_Regularize_457)
                                                       ? 9U
                                                       : 
                                                      ((0x00010000U 
                                                        & __Vdfg_Regularize_457)
                                                        ? 0x0aU
                                                        : 
                                                       ((0x00008000U 
                                                         & __Vdfg_Regularize_457)
                                                         ? 0x0bU
                                                         : 
                                                        ((0x00004000U 
                                                          & __Vdfg_Regularize_457)
                                                          ? 0x0cU
                                                          : 
                                                         ((0x00002000U 
                                                           & __Vdfg_Regularize_457)
                                                           ? 0x0dU
                                                           : 
                                                          ((0x00001000U 
                                                            & __Vdfg_Regularize_457)
                                                            ? 0x0eU
                                                            : 
                                                           ((0x00000800U 
                                                             & __Vdfg_Regularize_457)
                                                             ? 0x0fU
                                                             : 
                                                            ((0x00000400U 
                                                              & __Vdfg_Regularize_457)
                                                              ? 0x10U
                                                              : 
                                                             ((0x00000200U 
                                                               & __Vdfg_Regularize_457)
                                                               ? 0x11U
                                                               : 
                                                              ((0x00000100U 
                                                                & __Vdfg_Regularize_457)
                                                                ? 0x12U
                                                                : 
                                                               ((0x00000080U 
                                                                 & __Vdfg_Regularize_457)
                                                                 ? 0x13U
                                                                 : 
                                                                ((0x00000040U 
                                                                  & __Vdfg_Regularize_457)
                                                                  ? 0x14U
                                                                  : 
                                                                 ((0x00000020U 
                                                                   & __Vdfg_Regularize_457)
                                                                   ? 0x15U
                                                                   : 
                                                                  ((0x00000010U 
                                                                    & __Vdfg_Regularize_457)
                                                                    ? 0x16U
                                                                    : 
                                                                   ((8U 
                                                                     & __Vdfg_Regularize_457)
                                                                     ? 0x17U
                                                                     : 
                                                                    ((4U 
                                                                      & __Vdfg_Regularize_457)
                                                                      ? 0x18U
                                                                      : 
                                                                     ((2U 
                                                                       & __Vdfg_Regularize_457)
                                                                       ? 0x19U
                                                                       : 
                                                                      ((1U 
                                                                        & __Vdfg_Regularize_457)
                                                                        ? 0x1aU
                                                                        : 0x1bU)))))))))))))))))))))))))) 
                             & (- (::IData)((1U & (~ 
                                                   (__Vdfg_Regularize_457 
                                                    >> 0x0000001aU))))));
    if ((0x08000000U & __Vdfg_Regularize_457)) {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & ((__Vdfg_Regularize_457 
                                               >> 1U) 
                                              | (1U 
                                                 & __Vdfg_Regularize_457)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(1U) 
                                              + (::IData)(__Vdfg_Regularize_468)));
    } else {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & (__Vdfg_Regularize_457 
                                              << (::IData)(__Vdfg_Regularize_471)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(__Vdfg_Regularize_468) 
                                              - (::IData)(__Vdfg_Regularize_471)));
    }
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.b_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_b__BRA__0__KET__)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_b__BRA__0__KET__))));
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_b__BRA__0__KET__))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_a__BRA__0__KET__)))));
    vlSelfRef.__Vdfg_Regularize_461 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_b__BRA__0__KET__) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__0__KET____DOT__sr_a__BRA__0__KET__) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_465 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSelfRef.b_out) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_a__BRA__1__KET__) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
    vlSelfRef.__Vdfg_Regularize_463 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_b__BRA__1__KET__) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSelfRef.a_out) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            vlSelfRef.__Vdly__accumulator_36 = (((::IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                            & (0U 
                                                               != 
                                                               (0x007fffffU 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                                 | ((::IData)(
                                                              ((0x7f800000U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator)) 
                                                               & (0U 
                                                                  != 
                                                                  (0x007fffffU 
                                                                   & vlSelfRef.__PVT__accumulator)))) 
                                                    | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                                       & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                            >> 0x0000001fU) 
                                                           != 
                                                           (vlSelfRef.__PVT__accumulator 
                                                            >> 0x0000001fU)) 
                                                          & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                                 ? 0x7fc00000U
                                                 : 
                                                ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                                  ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                                   ? vlSelfRef.__PVT__accumulator
                                                   : 
                                                  ((::IData)(
                                                             ((0U 
                                                               == 
                                                               (0x7f800000U 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7f800000U 
                                                                  & vlSelfRef.__PVT__accumulator))))
                                                    ? 
                                                   (0x80000000U 
                                                    & (vlSelfRef.__PVT__accumulator 
                                                       & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__accumulator
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0x000000ffU 
                                                       & (vlSelfRef.__PVT__accumulator 
                                                          >> 0x00000017U)))
                                                      ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                      : 
                                                     ((- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((0U 
                                                                         == vlSelfRef.__Vdfg_Regularize_469) 
                                                                        | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                      & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                          << 0x0000001fU) 
                                                         | (VL_LTES_III(32, 0x000000ffU, 
                                                                        VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                             ? 0x7f800000U
                                                             : 
                                                            ((0x7f800000U 
                                                              & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                 << 0x00000017U)) 
                                                             | (0x007fffffU 
                                                                & (vlSelfRef.__Vdfg_Regularize_469 
                                                                   >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_b__BRA__1__KET__))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_b__BRA__1__KET__))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_b__BRA__1__KET__))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.a_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_b__BRA__1__KET__)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.__Vdfg_Regularize_463)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.__Vdfg_Regularize_463) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.a_out) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_b__BRA__1__KET__) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.__Vdfg_Regularize_463)))))))))) 
                                     << 8U))));
    } else {
        vlSelfRef.__Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_b__BRA__1__KET__)))));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.a_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.a_out)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.b_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_b__BRA__1__KET__)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_b__BRA__1__KET__))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_b__BRA__1__KET__))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.a_out)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_461 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__2__KET__) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSelfRef.a_out) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__4(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe__4\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_463 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSelfRef.b_out) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.a_out) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            vlSelfRef.__Vdly__accumulator_36 = (((::IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                            & (0U 
                                                               != 
                                                               (0x007fffffU 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                                 | ((::IData)(
                                                              ((0x7f800000U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator)) 
                                                               & (0U 
                                                                  != 
                                                                  (0x007fffffU 
                                                                   & vlSelfRef.__PVT__accumulator)))) 
                                                    | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                                       & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                            >> 0x0000001fU) 
                                                           != 
                                                           (vlSelfRef.__PVT__accumulator 
                                                            >> 0x0000001fU)) 
                                                          & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                                 ? 0x7fc00000U
                                                 : 
                                                ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                                  ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                                   ? vlSelfRef.__PVT__accumulator
                                                   : 
                                                  ((::IData)(
                                                             ((0U 
                                                               == 
                                                               (0x7f800000U 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7f800000U 
                                                                  & vlSelfRef.__PVT__accumulator))))
                                                    ? 
                                                   (0x80000000U 
                                                    & (vlSelfRef.__PVT__accumulator 
                                                       & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__accumulator
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0x000000ffU 
                                                       & (vlSelfRef.__PVT__accumulator 
                                                          >> 0x00000017U)))
                                                      ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                      : 
                                                     ((- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((0U 
                                                                         == vlSelfRef.__Vdfg_Regularize_469) 
                                                                        | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                      & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                          << 0x0000001fU) 
                                                         | (VL_LTES_III(32, 0x000000ffU, 
                                                                        VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                             ? 0x7f800000U
                                                             : 
                                                            ((0x7f800000U 
                                                              & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                 << 0x00000017U)) 
                                                             | (0x007fffffU 
                                                                & (vlSelfRef.__Vdfg_Regularize_469 
                                                                   >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__2__KET__))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__2__KET__))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__2__KET__))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.a_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__2__KET__)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.__Vdfg_Regularize_461)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.__Vdfg_Regularize_461) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.a_out) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__2__KET__) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.__Vdfg_Regularize_461)))))))))) 
                                     << 8U))));
    } else {
        vlSelfRef.__Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__2__KET__)))));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.a_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.a_out)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.b_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__2__KET__)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__2__KET__))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_b__BRA__2__KET__))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.a_out)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_461 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__3__KET__) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSelfRef.a_out) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__4(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe__4\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_463 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSelfRef.b_out) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.a_out) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            vlSelfRef.__Vdly__accumulator_36 = (((::IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                            & (0U 
                                                               != 
                                                               (0x007fffffU 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                                 | ((::IData)(
                                                              ((0x7f800000U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator)) 
                                                               & (0U 
                                                                  != 
                                                                  (0x007fffffU 
                                                                   & vlSelfRef.__PVT__accumulator)))) 
                                                    | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                                       & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                            >> 0x0000001fU) 
                                                           != 
                                                           (vlSelfRef.__PVT__accumulator 
                                                            >> 0x0000001fU)) 
                                                          & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                                 ? 0x7fc00000U
                                                 : 
                                                ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                                  ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                                   ? vlSelfRef.__PVT__accumulator
                                                   : 
                                                  ((::IData)(
                                                             ((0U 
                                                               == 
                                                               (0x7f800000U 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7f800000U 
                                                                  & vlSelfRef.__PVT__accumulator))))
                                                    ? 
                                                   (0x80000000U 
                                                    & (vlSelfRef.__PVT__accumulator 
                                                       & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__accumulator
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0x000000ffU 
                                                       & (vlSelfRef.__PVT__accumulator 
                                                          >> 0x00000017U)))
                                                      ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                      : 
                                                     ((- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((0U 
                                                                         == vlSelfRef.__Vdfg_Regularize_469) 
                                                                        | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                      & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                          << 0x0000001fU) 
                                                         | (VL_LTES_III(32, 0x000000ffU, 
                                                                        VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                             ? 0x7f800000U
                                                             : 
                                                            ((0x7f800000U 
                                                              & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                 << 0x00000017U)) 
                                                             | (0x007fffffU 
                                                                & (vlSelfRef.__Vdfg_Regularize_469 
                                                                   >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__3__KET__))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__3__KET__))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__3__KET__))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.a_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__3__KET__)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.__Vdfg_Regularize_461)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.__Vdfg_Regularize_461) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.a_out) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__3__KET__) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.__Vdfg_Regularize_461)))))))))) 
                                     << 8U))));
    } else {
        vlSelfRef.__Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__3__KET__)))));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.b_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__0__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__3__KET__)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__3__KET__))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_b__BRA__3__KET__))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.a_out)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_461 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSelfRef.b_out) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.a_out) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            vlSelfRef.__Vdly__accumulator_36 = vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.__PVT__accumulator;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            vlSelfRef.__Vdly__accumulator_36 = (((::IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                            & (0U 
                                                               != 
                                                               (0x007fffffU 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                                 | ((::IData)(
                                                              ((0x7f800000U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator)) 
                                                               & (0U 
                                                                  != 
                                                                  (0x007fffffU 
                                                                   & vlSelfRef.__PVT__accumulator)))) 
                                                    | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                                       & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                            >> 0x0000001fU) 
                                                           != 
                                                           (vlSelfRef.__PVT__accumulator 
                                                            >> 0x0000001fU)) 
                                                          & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                                 ? 0x7fc00000U
                                                 : 
                                                ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                                  ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                                   ? vlSelfRef.__PVT__accumulator
                                                   : 
                                                  ((::IData)(
                                                             ((0U 
                                                               == 
                                                               (0x7f800000U 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7f800000U 
                                                                  & vlSelfRef.__PVT__accumulator))))
                                                    ? 
                                                   (0x80000000U 
                                                    & (vlSelfRef.__PVT__accumulator 
                                                       & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__accumulator
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0x000000ffU 
                                                       & (vlSelfRef.__PVT__accumulator 
                                                          >> 0x00000017U)))
                                                      ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                      : 
                                                     ((- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((0U 
                                                                         == vlSelfRef.__Vdfg_Regularize_469) 
                                                                        | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                      & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                          << 0x0000001fU) 
                                                         | (VL_LTES_III(32, 0x000000ffU, 
                                                                        VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                             ? 0x7f800000U
                                                             : 
                                                            ((0x7f800000U 
                                                              & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                 << 0x00000017U)) 
                                                             | (0x007fffffU 
                                                                & (vlSelfRef.__Vdfg_Regularize_469 
                                                                   >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_a__BRA__1__KET__))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_a__BRA__1__KET__))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_a__BRA__1__KET__))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.b_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_a__BRA__1__KET__)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.__Vdfg_Regularize_465)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.__Vdfg_Regularize_465) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_a__BRA__1__KET__) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.b_out) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.__Vdfg_Regularize_465)))))))))) 
                                     << 8U))));
    } else {
        vlSelfRef.__Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_a__BRA__1__KET__))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.b_out)))));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.a_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_a__BRA__1__KET__)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_a__BRA__1__KET__))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.b_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.b_out)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_461 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSelfRef.b_out) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__2__KET__) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__1__KET____DOT__sr_a__BRA__1__KET__)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            vlSelfRef.__Vdly__accumulator_36 = vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.__PVT__accumulator;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            vlSelfRef.__Vdly__accumulator_36 = (((::IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                            & (0U 
                                                               != 
                                                               (0x007fffffU 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                                 | ((::IData)(
                                                              ((0x7f800000U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator)) 
                                                               & (0U 
                                                                  != 
                                                                  (0x007fffffU 
                                                                   & vlSelfRef.__PVT__accumulator)))) 
                                                    | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                                       & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                            >> 0x0000001fU) 
                                                           != 
                                                           (vlSelfRef.__PVT__accumulator 
                                                            >> 0x0000001fU)) 
                                                          & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                                 ? 0x7fc00000U
                                                 : 
                                                ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                                  ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                                   ? vlSelfRef.__PVT__accumulator
                                                   : 
                                                  ((::IData)(
                                                             ((0U 
                                                               == 
                                                               (0x7f800000U 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7f800000U 
                                                                  & vlSelfRef.__PVT__accumulator))))
                                                    ? 
                                                   (0x80000000U 
                                                    & (vlSelfRef.__PVT__accumulator 
                                                       & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__accumulator
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0x000000ffU 
                                                       & (vlSelfRef.__PVT__accumulator 
                                                          >> 0x00000017U)))
                                                      ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                      : 
                                                     ((- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((0U 
                                                                         == vlSelfRef.__Vdfg_Regularize_469) 
                                                                        | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                      & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                          << 0x0000001fU) 
                                                         | (VL_LTES_III(32, 0x000000ffU, 
                                                                        VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                             ? 0x7f800000U
                                                             : 
                                                            ((0x7f800000U 
                                                              & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                 << 0x00000017U)) 
                                                             | (0x007fffffU 
                                                                & (vlSelfRef.__Vdfg_Regularize_469 
                                                                   >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.b_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.a_out)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.__Vdfg_Regularize_463)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.__Vdfg_Regularize_463) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.a_out) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.b_out) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.__Vdfg_Regularize_463)))))))))) 
                                     << 8U))));
    } else {
        vlSelfRef.__Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.b_out)))));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.a_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.a_out)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.b_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.b_out)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_461 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSelfRef.b_out) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.a_out) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.a_out)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            vlSelfRef.__Vdly__accumulator_36 = vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.__PVT__accumulator;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            vlSelfRef.__Vdly__accumulator_36 = (((::IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                            & (0U 
                                                               != 
                                                               (0x007fffffU 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                                 | ((::IData)(
                                                              ((0x7f800000U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator)) 
                                                               & (0U 
                                                                  != 
                                                                  (0x007fffffU 
                                                                   & vlSelfRef.__PVT__accumulator)))) 
                                                    | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                                       & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                            >> 0x0000001fU) 
                                                           != 
                                                           (vlSelfRef.__PVT__accumulator 
                                                            >> 0x0000001fU)) 
                                                          & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                                 ? 0x7fc00000U
                                                 : 
                                                ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                                  ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                                   ? vlSelfRef.__PVT__accumulator
                                                   : 
                                                  ((::IData)(
                                                             ((0U 
                                                               == 
                                                               (0x7f800000U 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7f800000U 
                                                                  & vlSelfRef.__PVT__accumulator))))
                                                    ? 
                                                   (0x80000000U 
                                                    & (vlSelfRef.__PVT__accumulator 
                                                       & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__accumulator
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0x000000ffU 
                                                       & (vlSelfRef.__PVT__accumulator 
                                                          >> 0x00000017U)))
                                                      ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                      : 
                                                     ((- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((0U 
                                                                         == vlSelfRef.__Vdfg_Regularize_469) 
                                                                        | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                      & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                          << 0x0000001fU) 
                                                         | (VL_LTES_III(32, 0x000000ffU, 
                                                                        VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                             ? 0x7f800000U
                                                             : 
                                                            ((0x7f800000U 
                                                              & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                 << 0x00000017U)) 
                                                             | (0x007fffffU 
                                                                & (vlSelfRef.__Vdfg_Regularize_469 
                                                                   >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.b_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.a_out)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.__Vdfg_Regularize_463)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.__Vdfg_Regularize_463) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.a_out) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.b_out) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.__Vdfg_Regularize_463)))))))))) 
                                     << 8U))));
    } else {
        vlSelfRef.__Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.b_out)))));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.a_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.a_out)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.b_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.b_out)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_461 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSelfRef.b_out) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.a_out) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.a_out)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            vlSelfRef.__Vdly__accumulator_36 = vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.__PVT__accumulator;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            vlSelfRef.__Vdly__accumulator_36 = (((::IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                            & (0U 
                                                               != 
                                                               (0x007fffffU 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                                 | ((::IData)(
                                                              ((0x7f800000U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator)) 
                                                               & (0U 
                                                                  != 
                                                                  (0x007fffffU 
                                                                   & vlSelfRef.__PVT__accumulator)))) 
                                                    | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                                       & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                            >> 0x0000001fU) 
                                                           != 
                                                           (vlSelfRef.__PVT__accumulator 
                                                            >> 0x0000001fU)) 
                                                          & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                                 ? 0x7fc00000U
                                                 : 
                                                ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                                  ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                                   ? vlSelfRef.__PVT__accumulator
                                                   : 
                                                  ((::IData)(
                                                             ((0U 
                                                               == 
                                                               (0x7f800000U 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7f800000U 
                                                                  & vlSelfRef.__PVT__accumulator))))
                                                    ? 
                                                   (0x80000000U 
                                                    & (vlSelfRef.__PVT__accumulator 
                                                       & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__accumulator
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0x000000ffU 
                                                       & (vlSelfRef.__PVT__accumulator 
                                                          >> 0x00000017U)))
                                                      ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                      : 
                                                     ((- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((0U 
                                                                         == vlSelfRef.__Vdfg_Regularize_469) 
                                                                        | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                      & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                          << 0x0000001fU) 
                                                         | (VL_LTES_III(32, 0x000000ffU, 
                                                                        VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                             ? 0x7f800000U
                                                             : 
                                                            ((0x7f800000U 
                                                              & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                 << 0x00000017U)) 
                                                             | (0x007fffffU 
                                                                & (vlSelfRef.__Vdfg_Regularize_469 
                                                                   >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.b_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.a_out)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.__Vdfg_Regularize_461)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.__Vdfg_Regularize_461) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.a_out) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.b_out) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.__Vdfg_Regularize_461)))))))))) 
                                     << 8U))));
    } else {
        vlSelfRef.__Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.b_out)))));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.b_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__1__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.b_out)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_461 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSelfRef.b_out) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.a_out) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.a_out)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            vlSelfRef.__Vdly__accumulator_36 = vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.__PVT__accumulator;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            vlSelfRef.__Vdly__accumulator_36 = (((::IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                            & (0U 
                                                               != 
                                                               (0x007fffffU 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                                 | ((::IData)(
                                                              ((0x7f800000U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator)) 
                                                               & (0U 
                                                                  != 
                                                                  (0x007fffffU 
                                                                   & vlSelfRef.__PVT__accumulator)))) 
                                                    | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                                       & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                            >> 0x0000001fU) 
                                                           != 
                                                           (vlSelfRef.__PVT__accumulator 
                                                            >> 0x0000001fU)) 
                                                          & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                                 ? 0x7fc00000U
                                                 : 
                                                ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                                  ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                                   ? vlSelfRef.__PVT__accumulator
                                                   : 
                                                  ((::IData)(
                                                             ((0U 
                                                               == 
                                                               (0x7f800000U 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7f800000U 
                                                                  & vlSelfRef.__PVT__accumulator))))
                                                    ? 
                                                   (0x80000000U 
                                                    & (vlSelfRef.__PVT__accumulator 
                                                       & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__accumulator
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0x000000ffU 
                                                       & (vlSelfRef.__PVT__accumulator 
                                                          >> 0x00000017U)))
                                                      ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                      : 
                                                     ((- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((0U 
                                                                         == vlSelfRef.__Vdfg_Regularize_469) 
                                                                        | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                      & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                          << 0x0000001fU) 
                                                         | (VL_LTES_III(32, 0x000000ffU, 
                                                                        VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                             ? 0x7f800000U
                                                             : 
                                                            ((0x7f800000U 
                                                              & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                 << 0x00000017U)) 
                                                             | (0x007fffffU 
                                                                & (vlSelfRef.__Vdfg_Regularize_469 
                                                                   >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__2__KET__))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__2__KET__))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__2__KET__))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.b_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__2__KET__)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.__Vdfg_Regularize_461)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.__Vdfg_Regularize_461) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__2__KET__) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.b_out) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.__Vdfg_Regularize_461)))))))))) 
                                     << 8U))));
    } else {
        vlSelfRef.__Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__2__KET__))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.b_out)))));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.a_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__2__KET__)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__2__KET__))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*27:0*/ __Vdfg_Regularize_457;
    __Vdfg_Regularize_457 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_458;
    __Vdfg_Regularize_458 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_460;
    __Vdfg_Regularize_460 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_468;
    __Vdfg_Regularize_468 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_471;
    __Vdfg_Regularize_471 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_472;
    __Vdfg_Regularize_472 = 0;
    ::IData/*26:0*/ __Vdfg_Regularize_473;
    __Vdfg_Regularize_473 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_474;
    __Vdfg_Regularize_474 = 0;
    // Body
    vlSelfRef.__PVT__accumulator = vlSelfRef.__Vdly__accumulator_36;
    vlSelfRef.__PVT__u_add__DOT__b_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__accumulator)));
    __Vdfg_Regularize_458 = ((0x7fffffffU & vlSelfRef.__PVT__pipeline_register__DOT__out) 
                             >= (0x7fffffffU & vlSelfRef.__PVT__accumulator));
    vlSelfRef.b_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.b_out)
                        : 0U);
    if (__Vdfg_Regularize_458) {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                >> 0x00000017U));
    } else {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__accumulator 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__accumulator 
                                                >> 0x00000017U));
    }
    __Vdfg_Regularize_474 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                 : vlSelfRef.__PVT__accumulator) 
                                               << 3U)));
    __Vdfg_Regularize_473 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__accumulator
                                                 : vlSelfRef.__PVT__pipeline_register__DOT__out) 
                                               << 3U)));
    __Vdfg_Regularize_460 = (0x000000ffU & ((::IData)(__Vdfg_Regularize_468) 
                                            - ((::IData)(__Vdfg_Regularize_458)
                                                ? (vlSelfRef.__PVT__accumulator 
                                                   >> 0x00000017U)
                                                : (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                   >> 0x00000017U))));
    __Vdfg_Regularize_472 = ((0x1bU <= (::IData)(__Vdfg_Regularize_460))
                              ? 1U : (VL_SHIFTR_III(27,27,8, __Vdfg_Regularize_473, (::IData)(__Vdfg_Regularize_460)) 
                                      | (0U != ((VL_SHIFTL_III(27,27,8, (::IData)(1U), (::IData)(__Vdfg_Regularize_460)) 
                                                 - (::IData)(1U)) 
                                                & __Vdfg_Regularize_473))));
    __Vdfg_Regularize_457 = (0x0fffffffU & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                             == (1U 
                                                 & ((::IData)(__Vdfg_Regularize_458)
                                                     ? 
                                                    (vlSelfRef.__PVT__accumulator 
                                                     >> 0x0000001fU)
                                                     : 
                                                    (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                     >> 0x0000001fU))))
                                             ? (__Vdfg_Regularize_472 
                                                + __Vdfg_Regularize_474)
                                             : (__Vdfg_Regularize_474 
                                                - __Vdfg_Regularize_472)));
    __Vdfg_Regularize_471 = (((0x02000000U & __Vdfg_Regularize_457)
                               ? 1U : ((0x01000000U 
                                        & __Vdfg_Regularize_457)
                                        ? 2U : ((0x00800000U 
                                                 & __Vdfg_Regularize_457)
                                                 ? 3U
                                                 : 
                                                ((0x00400000U 
                                                  & __Vdfg_Regularize_457)
                                                  ? 4U
                                                  : 
                                                 ((0x00200000U 
                                                   & __Vdfg_Regularize_457)
                                                   ? 5U
                                                   : 
                                                  ((0x00100000U 
                                                    & __Vdfg_Regularize_457)
                                                    ? 6U
                                                    : 
                                                   ((0x00080000U 
                                                     & __Vdfg_Regularize_457)
                                                     ? 7U
                                                     : 
                                                    ((0x00040000U 
                                                      & __Vdfg_Regularize_457)
                                                      ? 8U
                                                      : 
                                                     ((0x00020000U 
                                                       & __Vdfg_Regularize_457)
                                                       ? 9U
                                                       : 
                                                      ((0x00010000U 
                                                        & __Vdfg_Regularize_457)
                                                        ? 0x0aU
                                                        : 
                                                       ((0x00008000U 
                                                         & __Vdfg_Regularize_457)
                                                         ? 0x0bU
                                                         : 
                                                        ((0x00004000U 
                                                          & __Vdfg_Regularize_457)
                                                          ? 0x0cU
                                                          : 
                                                         ((0x00002000U 
                                                           & __Vdfg_Regularize_457)
                                                           ? 0x0dU
                                                           : 
                                                          ((0x00001000U 
                                                            & __Vdfg_Regularize_457)
                                                            ? 0x0eU
                                                            : 
                                                           ((0x00000800U 
                                                             & __Vdfg_Regularize_457)
                                                             ? 0x0fU
                                                             : 
                                                            ((0x00000400U 
                                                              & __Vdfg_Regularize_457)
                                                              ? 0x10U
                                                              : 
                                                             ((0x00000200U 
                                                               & __Vdfg_Regularize_457)
                                                               ? 0x11U
                                                               : 
                                                              ((0x00000100U 
                                                                & __Vdfg_Regularize_457)
                                                                ? 0x12U
                                                                : 
                                                               ((0x00000080U 
                                                                 & __Vdfg_Regularize_457)
                                                                 ? 0x13U
                                                                 : 
                                                                ((0x00000040U 
                                                                  & __Vdfg_Regularize_457)
                                                                  ? 0x14U
                                                                  : 
                                                                 ((0x00000020U 
                                                                   & __Vdfg_Regularize_457)
                                                                   ? 0x15U
                                                                   : 
                                                                  ((0x00000010U 
                                                                    & __Vdfg_Regularize_457)
                                                                    ? 0x16U
                                                                    : 
                                                                   ((8U 
                                                                     & __Vdfg_Regularize_457)
                                                                     ? 0x17U
                                                                     : 
                                                                    ((4U 
                                                                      & __Vdfg_Regularize_457)
                                                                      ? 0x18U
                                                                      : 
                                                                     ((2U 
                                                                       & __Vdfg_Regularize_457)
                                                                       ? 0x19U
                                                                       : 
                                                                      ((1U 
                                                                        & __Vdfg_Regularize_457)
                                                                        ? 0x1aU
                                                                        : 0x1bU)))))))))))))))))))))))))) 
                             & (- (::IData)((1U & (~ 
                                                   (__Vdfg_Regularize_457 
                                                    >> 0x0000001aU))))));
    if ((0x08000000U & __Vdfg_Regularize_457)) {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & ((__Vdfg_Regularize_457 
                                               >> 1U) 
                                              | (1U 
                                                 & __Vdfg_Regularize_457)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(1U) 
                                              + (::IData)(__Vdfg_Regularize_468)));
    } else {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & (__Vdfg_Regularize_457 
                                              << (::IData)(__Vdfg_Regularize_471)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(__Vdfg_Regularize_468) 
                                              - (::IData)(__Vdfg_Regularize_471)));
    }
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_461 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSelfRef.b_out) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__3__KET__) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__2__KET____DOT__sr_a__BRA__2__KET__)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            vlSelfRef.__Vdly__accumulator_36 = vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.__PVT__accumulator;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            vlSelfRef.__Vdly__accumulator_36 = (((::IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                            & (0U 
                                                               != 
                                                               (0x007fffffU 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                                 | ((::IData)(
                                                              ((0x7f800000U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator)) 
                                                               & (0U 
                                                                  != 
                                                                  (0x007fffffU 
                                                                   & vlSelfRef.__PVT__accumulator)))) 
                                                    | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                                       & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                            >> 0x0000001fU) 
                                                           != 
                                                           (vlSelfRef.__PVT__accumulator 
                                                            >> 0x0000001fU)) 
                                                          & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                                 ? 0x7fc00000U
                                                 : 
                                                ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                                  ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                                   ? vlSelfRef.__PVT__accumulator
                                                   : 
                                                  ((::IData)(
                                                             ((0U 
                                                               == 
                                                               (0x7f800000U 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7f800000U 
                                                                  & vlSelfRef.__PVT__accumulator))))
                                                    ? 
                                                   (0x80000000U 
                                                    & (vlSelfRef.__PVT__accumulator 
                                                       & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__accumulator
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0x000000ffU 
                                                       & (vlSelfRef.__PVT__accumulator 
                                                          >> 0x00000017U)))
                                                      ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                      : 
                                                     ((- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((0U 
                                                                         == vlSelfRef.__Vdfg_Regularize_469) 
                                                                        | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                      & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                          << 0x0000001fU) 
                                                         | (VL_LTES_III(32, 0x000000ffU, 
                                                                        VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                             ? 0x7f800000U
                                                             : 
                                                            ((0x7f800000U 
                                                              & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                 << 0x00000017U)) 
                                                             | (0x007fffffU 
                                                                & (vlSelfRef.__Vdfg_Regularize_469 
                                                                   >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.b_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.a_out)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.__Vdfg_Regularize_461)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.__Vdfg_Regularize_461) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.a_out) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.b_out) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.__Vdfg_Regularize_461)))))))))) 
                                     << 8U))));
    } else {
        vlSelfRef.__Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.b_out)))));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.a_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.a_out)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*27:0*/ __Vdfg_Regularize_457;
    __Vdfg_Regularize_457 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_458;
    __Vdfg_Regularize_458 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_460;
    __Vdfg_Regularize_460 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_468;
    __Vdfg_Regularize_468 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_471;
    __Vdfg_Regularize_471 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_472;
    __Vdfg_Regularize_472 = 0;
    ::IData/*26:0*/ __Vdfg_Regularize_473;
    __Vdfg_Regularize_473 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_474;
    __Vdfg_Regularize_474 = 0;
    // Body
    vlSelfRef.__PVT__accumulator = vlSelfRef.__Vdly__accumulator_36;
    vlSelfRef.__PVT__u_add__DOT__b_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__accumulator)));
    __Vdfg_Regularize_458 = ((0x7fffffffU & vlSelfRef.__PVT__pipeline_register__DOT__out) 
                             >= (0x7fffffffU & vlSelfRef.__PVT__accumulator));
    vlSelfRef.b_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.b_out)
                        : 0U);
    if (__Vdfg_Regularize_458) {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                >> 0x00000017U));
    } else {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__accumulator 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__accumulator 
                                                >> 0x00000017U));
    }
    __Vdfg_Regularize_474 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                 : vlSelfRef.__PVT__accumulator) 
                                               << 3U)));
    __Vdfg_Regularize_473 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__accumulator
                                                 : vlSelfRef.__PVT__pipeline_register__DOT__out) 
                                               << 3U)));
    __Vdfg_Regularize_460 = (0x000000ffU & ((::IData)(__Vdfg_Regularize_468) 
                                            - ((::IData)(__Vdfg_Regularize_458)
                                                ? (vlSelfRef.__PVT__accumulator 
                                                   >> 0x00000017U)
                                                : (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                   >> 0x00000017U))));
    __Vdfg_Regularize_472 = ((0x1bU <= (::IData)(__Vdfg_Regularize_460))
                              ? 1U : (VL_SHIFTR_III(27,27,8, __Vdfg_Regularize_473, (::IData)(__Vdfg_Regularize_460)) 
                                      | (0U != ((VL_SHIFTL_III(27,27,8, (::IData)(1U), (::IData)(__Vdfg_Regularize_460)) 
                                                 - (::IData)(1U)) 
                                                & __Vdfg_Regularize_473))));
    __Vdfg_Regularize_457 = (0x0fffffffU & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                             == (1U 
                                                 & ((::IData)(__Vdfg_Regularize_458)
                                                     ? 
                                                    (vlSelfRef.__PVT__accumulator 
                                                     >> 0x0000001fU)
                                                     : 
                                                    (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                     >> 0x0000001fU))))
                                             ? (__Vdfg_Regularize_472 
                                                + __Vdfg_Regularize_474)
                                             : (__Vdfg_Regularize_474 
                                                - __Vdfg_Regularize_472)));
    __Vdfg_Regularize_471 = (((0x02000000U & __Vdfg_Regularize_457)
                               ? 1U : ((0x01000000U 
                                        & __Vdfg_Regularize_457)
                                        ? 2U : ((0x00800000U 
                                                 & __Vdfg_Regularize_457)
                                                 ? 3U
                                                 : 
                                                ((0x00400000U 
                                                  & __Vdfg_Regularize_457)
                                                  ? 4U
                                                  : 
                                                 ((0x00200000U 
                                                   & __Vdfg_Regularize_457)
                                                   ? 5U
                                                   : 
                                                  ((0x00100000U 
                                                    & __Vdfg_Regularize_457)
                                                    ? 6U
                                                    : 
                                                   ((0x00080000U 
                                                     & __Vdfg_Regularize_457)
                                                     ? 7U
                                                     : 
                                                    ((0x00040000U 
                                                      & __Vdfg_Regularize_457)
                                                      ? 8U
                                                      : 
                                                     ((0x00020000U 
                                                       & __Vdfg_Regularize_457)
                                                       ? 9U
                                                       : 
                                                      ((0x00010000U 
                                                        & __Vdfg_Regularize_457)
                                                        ? 0x0aU
                                                        : 
                                                       ((0x00008000U 
                                                         & __Vdfg_Regularize_457)
                                                         ? 0x0bU
                                                         : 
                                                        ((0x00004000U 
                                                          & __Vdfg_Regularize_457)
                                                          ? 0x0cU
                                                          : 
                                                         ((0x00002000U 
                                                           & __Vdfg_Regularize_457)
                                                           ? 0x0dU
                                                           : 
                                                          ((0x00001000U 
                                                            & __Vdfg_Regularize_457)
                                                            ? 0x0eU
                                                            : 
                                                           ((0x00000800U 
                                                             & __Vdfg_Regularize_457)
                                                             ? 0x0fU
                                                             : 
                                                            ((0x00000400U 
                                                              & __Vdfg_Regularize_457)
                                                              ? 0x10U
                                                              : 
                                                             ((0x00000200U 
                                                               & __Vdfg_Regularize_457)
                                                               ? 0x11U
                                                               : 
                                                              ((0x00000100U 
                                                                & __Vdfg_Regularize_457)
                                                                ? 0x12U
                                                                : 
                                                               ((0x00000080U 
                                                                 & __Vdfg_Regularize_457)
                                                                 ? 0x13U
                                                                 : 
                                                                ((0x00000040U 
                                                                  & __Vdfg_Regularize_457)
                                                                  ? 0x14U
                                                                  : 
                                                                 ((0x00000020U 
                                                                   & __Vdfg_Regularize_457)
                                                                   ? 0x15U
                                                                   : 
                                                                  ((0x00000010U 
                                                                    & __Vdfg_Regularize_457)
                                                                    ? 0x16U
                                                                    : 
                                                                   ((8U 
                                                                     & __Vdfg_Regularize_457)
                                                                     ? 0x17U
                                                                     : 
                                                                    ((4U 
                                                                      & __Vdfg_Regularize_457)
                                                                      ? 0x18U
                                                                      : 
                                                                     ((2U 
                                                                       & __Vdfg_Regularize_457)
                                                                       ? 0x19U
                                                                       : 
                                                                      ((1U 
                                                                        & __Vdfg_Regularize_457)
                                                                        ? 0x1aU
                                                                        : 0x1bU)))))))))))))))))))))))))) 
                             & (- (::IData)((1U & (~ 
                                                   (__Vdfg_Regularize_457 
                                                    >> 0x0000001aU))))));
    if ((0x08000000U & __Vdfg_Regularize_457)) {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & ((__Vdfg_Regularize_457 
                                               >> 1U) 
                                              | (1U 
                                                 & __Vdfg_Regularize_457)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(1U) 
                                              + (::IData)(__Vdfg_Regularize_468)));
    } else {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & (__Vdfg_Regularize_457 
                                              << (::IData)(__Vdfg_Regularize_471)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(__Vdfg_Regularize_468) 
                                              - (::IData)(__Vdfg_Regularize_471)));
    }
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_461 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSelfRef.b_out) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe.a_out) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.a_out)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            vlSelfRef.__Vdly__accumulator_36 = vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.__PVT__accumulator;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            vlSelfRef.__Vdly__accumulator_36 = (((::IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                            & (0U 
                                                               != 
                                                               (0x007fffffU 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                                 | ((::IData)(
                                                              ((0x7f800000U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator)) 
                                                               & (0U 
                                                                  != 
                                                                  (0x007fffffU 
                                                                   & vlSelfRef.__PVT__accumulator)))) 
                                                    | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                                       & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                            >> 0x0000001fU) 
                                                           != 
                                                           (vlSelfRef.__PVT__accumulator 
                                                            >> 0x0000001fU)) 
                                                          & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                                 ? 0x7fc00000U
                                                 : 
                                                ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                                  ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                                   ? vlSelfRef.__PVT__accumulator
                                                   : 
                                                  ((::IData)(
                                                             ((0U 
                                                               == 
                                                               (0x7f800000U 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7f800000U 
                                                                  & vlSelfRef.__PVT__accumulator))))
                                                    ? 
                                                   (0x80000000U 
                                                    & (vlSelfRef.__PVT__accumulator 
                                                       & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__accumulator
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0x000000ffU 
                                                       & (vlSelfRef.__PVT__accumulator 
                                                          >> 0x00000017U)))
                                                      ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                      : 
                                                     ((- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((0U 
                                                                         == vlSelfRef.__Vdfg_Regularize_469) 
                                                                        | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                      & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                          << 0x0000001fU) 
                                                         | (VL_LTES_III(32, 0x000000ffU, 
                                                                        VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                             ? 0x7f800000U
                                                             : 
                                                            ((0x7f800000U 
                                                              & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                 << 0x00000017U)) 
                                                             | (0x007fffffU 
                                                                & (vlSelfRef.__Vdfg_Regularize_469 
                                                                   >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.b_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.a_out)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.__Vdfg_Regularize_461)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.__Vdfg_Regularize_461) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.a_out) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.b_out) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.__Vdfg_Regularize_461)))))))))) 
                                     << 8U))));
    } else {
        vlSelfRef.__Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.b_out)))));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.a_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.a_out)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*27:0*/ __Vdfg_Regularize_457;
    __Vdfg_Regularize_457 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_458;
    __Vdfg_Regularize_458 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_460;
    __Vdfg_Regularize_460 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_468;
    __Vdfg_Regularize_468 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_471;
    __Vdfg_Regularize_471 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_472;
    __Vdfg_Regularize_472 = 0;
    ::IData/*26:0*/ __Vdfg_Regularize_473;
    __Vdfg_Regularize_473 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_474;
    __Vdfg_Regularize_474 = 0;
    // Body
    vlSelfRef.__PVT__accumulator = vlSelfRef.__Vdly__accumulator_36;
    vlSelfRef.__PVT__u_add__DOT__b_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__accumulator)));
    __Vdfg_Regularize_458 = ((0x7fffffffU & vlSelfRef.__PVT__pipeline_register__DOT__out) 
                             >= (0x7fffffffU & vlSelfRef.__PVT__accumulator));
    vlSelfRef.b_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.b_out)
                        : 0U);
    if (__Vdfg_Regularize_458) {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                >> 0x00000017U));
    } else {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__accumulator 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__accumulator 
                                                >> 0x00000017U));
    }
    __Vdfg_Regularize_474 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                 : vlSelfRef.__PVT__accumulator) 
                                               << 3U)));
    __Vdfg_Regularize_473 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__accumulator
                                                 : vlSelfRef.__PVT__pipeline_register__DOT__out) 
                                               << 3U)));
    __Vdfg_Regularize_460 = (0x000000ffU & ((::IData)(__Vdfg_Regularize_468) 
                                            - ((::IData)(__Vdfg_Regularize_458)
                                                ? (vlSelfRef.__PVT__accumulator 
                                                   >> 0x00000017U)
                                                : (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                   >> 0x00000017U))));
    __Vdfg_Regularize_472 = ((0x1bU <= (::IData)(__Vdfg_Regularize_460))
                              ? 1U : (VL_SHIFTR_III(27,27,8, __Vdfg_Regularize_473, (::IData)(__Vdfg_Regularize_460)) 
                                      | (0U != ((VL_SHIFTL_III(27,27,8, (::IData)(1U), (::IData)(__Vdfg_Regularize_460)) 
                                                 - (::IData)(1U)) 
                                                & __Vdfg_Regularize_473))));
    __Vdfg_Regularize_457 = (0x0fffffffU & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                             == (1U 
                                                 & ((::IData)(__Vdfg_Regularize_458)
                                                     ? 
                                                    (vlSelfRef.__PVT__accumulator 
                                                     >> 0x0000001fU)
                                                     : 
                                                    (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                     >> 0x0000001fU))))
                                             ? (__Vdfg_Regularize_472 
                                                + __Vdfg_Regularize_474)
                                             : (__Vdfg_Regularize_474 
                                                - __Vdfg_Regularize_472)));
    __Vdfg_Regularize_471 = (((0x02000000U & __Vdfg_Regularize_457)
                               ? 1U : ((0x01000000U 
                                        & __Vdfg_Regularize_457)
                                        ? 2U : ((0x00800000U 
                                                 & __Vdfg_Regularize_457)
                                                 ? 3U
                                                 : 
                                                ((0x00400000U 
                                                  & __Vdfg_Regularize_457)
                                                  ? 4U
                                                  : 
                                                 ((0x00200000U 
                                                   & __Vdfg_Regularize_457)
                                                   ? 5U
                                                   : 
                                                  ((0x00100000U 
                                                    & __Vdfg_Regularize_457)
                                                    ? 6U
                                                    : 
                                                   ((0x00080000U 
                                                     & __Vdfg_Regularize_457)
                                                     ? 7U
                                                     : 
                                                    ((0x00040000U 
                                                      & __Vdfg_Regularize_457)
                                                      ? 8U
                                                      : 
                                                     ((0x00020000U 
                                                       & __Vdfg_Regularize_457)
                                                       ? 9U
                                                       : 
                                                      ((0x00010000U 
                                                        & __Vdfg_Regularize_457)
                                                        ? 0x0aU
                                                        : 
                                                       ((0x00008000U 
                                                         & __Vdfg_Regularize_457)
                                                         ? 0x0bU
                                                         : 
                                                        ((0x00004000U 
                                                          & __Vdfg_Regularize_457)
                                                          ? 0x0cU
                                                          : 
                                                         ((0x00002000U 
                                                           & __Vdfg_Regularize_457)
                                                           ? 0x0dU
                                                           : 
                                                          ((0x00001000U 
                                                            & __Vdfg_Regularize_457)
                                                            ? 0x0eU
                                                            : 
                                                           ((0x00000800U 
                                                             & __Vdfg_Regularize_457)
                                                             ? 0x0fU
                                                             : 
                                                            ((0x00000400U 
                                                              & __Vdfg_Regularize_457)
                                                              ? 0x10U
                                                              : 
                                                             ((0x00000200U 
                                                               & __Vdfg_Regularize_457)
                                                               ? 0x11U
                                                               : 
                                                              ((0x00000100U 
                                                                & __Vdfg_Regularize_457)
                                                                ? 0x12U
                                                                : 
                                                               ((0x00000080U 
                                                                 & __Vdfg_Regularize_457)
                                                                 ? 0x13U
                                                                 : 
                                                                ((0x00000040U 
                                                                  & __Vdfg_Regularize_457)
                                                                  ? 0x14U
                                                                  : 
                                                                 ((0x00000020U 
                                                                   & __Vdfg_Regularize_457)
                                                                   ? 0x15U
                                                                   : 
                                                                  ((0x00000010U 
                                                                    & __Vdfg_Regularize_457)
                                                                    ? 0x16U
                                                                    : 
                                                                   ((8U 
                                                                     & __Vdfg_Regularize_457)
                                                                     ? 0x17U
                                                                     : 
                                                                    ((4U 
                                                                      & __Vdfg_Regularize_457)
                                                                      ? 0x18U
                                                                      : 
                                                                     ((2U 
                                                                       & __Vdfg_Regularize_457)
                                                                       ? 0x19U
                                                                       : 
                                                                      ((1U 
                                                                        & __Vdfg_Regularize_457)
                                                                        ? 0x1aU
                                                                        : 0x1bU)))))))))))))))))))))))))) 
                             & (- (::IData)((1U & (~ 
                                                   (__Vdfg_Regularize_457 
                                                    >> 0x0000001aU))))));
    if ((0x08000000U & __Vdfg_Regularize_457)) {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & ((__Vdfg_Regularize_457 
                                               >> 1U) 
                                              | (1U 
                                                 & __Vdfg_Regularize_457)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(1U) 
                                              + (::IData)(__Vdfg_Regularize_468)));
    } else {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & (__Vdfg_Regularize_457 
                                              << (::IData)(__Vdfg_Regularize_471)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(__Vdfg_Regularize_468) 
                                              - (::IData)(__Vdfg_Regularize_471)));
    }
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_461 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSelfRef.b_out) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe.a_out) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.a_out)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            vlSelfRef.__Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            vlSelfRef.__Vdly__accumulator_36 = vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.__PVT__accumulator;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            vlSelfRef.__Vdly__accumulator_36 = (((::IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                            & (0U 
                                                               != 
                                                               (0x007fffffU 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                                 | ((::IData)(
                                                              ((0x7f800000U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator)) 
                                                               & (0U 
                                                                  != 
                                                                  (0x007fffffU 
                                                                   & vlSelfRef.__PVT__accumulator)))) 
                                                    | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                                       & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                            >> 0x0000001fU) 
                                                           != 
                                                           (vlSelfRef.__PVT__accumulator 
                                                            >> 0x0000001fU)) 
                                                          & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                                 ? 0x7fc00000U
                                                 : 
                                                ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                                  ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                                   ? vlSelfRef.__PVT__accumulator
                                                   : 
                                                  ((::IData)(
                                                             ((0U 
                                                               == 
                                                               (0x7f800000U 
                                                                & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7f800000U 
                                                                  & vlSelfRef.__PVT__accumulator))))
                                                    ? 
                                                   (0x80000000U 
                                                    & (vlSelfRef.__PVT__accumulator 
                                                       & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__accumulator
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0x000000ffU 
                                                       & (vlSelfRef.__PVT__accumulator 
                                                          >> 0x00000017U)))
                                                      ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                      : 
                                                     ((- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((0U 
                                                                         == vlSelfRef.__Vdfg_Regularize_469) 
                                                                        | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                      & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                          << 0x0000001fU) 
                                                         | (VL_LTES_III(32, 0x000000ffU, 
                                                                        VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                             ? 0x7f800000U
                                                             : 
                                                            ((0x7f800000U 
                                                              & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                 << 0x00000017U)) 
                                                             | (0x007fffffU 
                                                                & (vlSelfRef.__Vdfg_Regularize_469 
                                                                   >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.b_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.a_out)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.__Vdfg_Regularize_461)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.__Vdfg_Regularize_461) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.a_out) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.b_out) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.__Vdfg_Regularize_461)))))))))) 
                                     << 8U))));
    } else {
        vlSelfRef.__Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.b_out)))));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*27:0*/ __Vdfg_Regularize_457;
    __Vdfg_Regularize_457 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_458;
    __Vdfg_Regularize_458 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_460;
    __Vdfg_Regularize_460 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_468;
    __Vdfg_Regularize_468 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_471;
    __Vdfg_Regularize_471 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_472;
    __Vdfg_Regularize_472 = 0;
    ::IData/*26:0*/ __Vdfg_Regularize_473;
    __Vdfg_Regularize_473 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_474;
    __Vdfg_Regularize_474 = 0;
    // Body
    vlSelfRef.__PVT__accumulator = vlSelfRef.__Vdly__accumulator_36;
    vlSelfRef.__PVT__u_add__DOT__b_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__accumulator)));
    __Vdfg_Regularize_458 = ((0x7fffffffU & vlSelfRef.__PVT__pipeline_register__DOT__out) 
                             >= (0x7fffffffU & vlSelfRef.__PVT__accumulator));
    vlSelfRef.b_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__2__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.b_out)
                        : 0U);
    if (__Vdfg_Regularize_458) {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                >> 0x00000017U));
    } else {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__accumulator 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__accumulator 
                                                >> 0x00000017U));
    }
    __Vdfg_Regularize_474 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                 : vlSelfRef.__PVT__accumulator) 
                                               << 3U)));
    __Vdfg_Regularize_473 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__accumulator
                                                 : vlSelfRef.__PVT__pipeline_register__DOT__out) 
                                               << 3U)));
    __Vdfg_Regularize_460 = (0x000000ffU & ((::IData)(__Vdfg_Regularize_468) 
                                            - ((::IData)(__Vdfg_Regularize_458)
                                                ? (vlSelfRef.__PVT__accumulator 
                                                   >> 0x00000017U)
                                                : (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                   >> 0x00000017U))));
    __Vdfg_Regularize_472 = ((0x1bU <= (::IData)(__Vdfg_Regularize_460))
                              ? 1U : (VL_SHIFTR_III(27,27,8, __Vdfg_Regularize_473, (::IData)(__Vdfg_Regularize_460)) 
                                      | (0U != ((VL_SHIFTL_III(27,27,8, (::IData)(1U), (::IData)(__Vdfg_Regularize_460)) 
                                                 - (::IData)(1U)) 
                                                & __Vdfg_Regularize_473))));
    __Vdfg_Regularize_457 = (0x0fffffffU & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                             == (1U 
                                                 & ((::IData)(__Vdfg_Regularize_458)
                                                     ? 
                                                    (vlSelfRef.__PVT__accumulator 
                                                     >> 0x0000001fU)
                                                     : 
                                                    (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                     >> 0x0000001fU))))
                                             ? (__Vdfg_Regularize_472 
                                                + __Vdfg_Regularize_474)
                                             : (__Vdfg_Regularize_474 
                                                - __Vdfg_Regularize_472)));
    __Vdfg_Regularize_471 = (((0x02000000U & __Vdfg_Regularize_457)
                               ? 1U : ((0x01000000U 
                                        & __Vdfg_Regularize_457)
                                        ? 2U : ((0x00800000U 
                                                 & __Vdfg_Regularize_457)
                                                 ? 3U
                                                 : 
                                                ((0x00400000U 
                                                  & __Vdfg_Regularize_457)
                                                  ? 4U
                                                  : 
                                                 ((0x00200000U 
                                                   & __Vdfg_Regularize_457)
                                                   ? 5U
                                                   : 
                                                  ((0x00100000U 
                                                    & __Vdfg_Regularize_457)
                                                    ? 6U
                                                    : 
                                                   ((0x00080000U 
                                                     & __Vdfg_Regularize_457)
                                                     ? 7U
                                                     : 
                                                    ((0x00040000U 
                                                      & __Vdfg_Regularize_457)
                                                      ? 8U
                                                      : 
                                                     ((0x00020000U 
                                                       & __Vdfg_Regularize_457)
                                                       ? 9U
                                                       : 
                                                      ((0x00010000U 
                                                        & __Vdfg_Regularize_457)
                                                        ? 0x0aU
                                                        : 
                                                       ((0x00008000U 
                                                         & __Vdfg_Regularize_457)
                                                         ? 0x0bU
                                                         : 
                                                        ((0x00004000U 
                                                          & __Vdfg_Regularize_457)
                                                          ? 0x0cU
                                                          : 
                                                         ((0x00002000U 
                                                           & __Vdfg_Regularize_457)
                                                           ? 0x0dU
                                                           : 
                                                          ((0x00001000U 
                                                            & __Vdfg_Regularize_457)
                                                            ? 0x0eU
                                                            : 
                                                           ((0x00000800U 
                                                             & __Vdfg_Regularize_457)
                                                             ? 0x0fU
                                                             : 
                                                            ((0x00000400U 
                                                              & __Vdfg_Regularize_457)
                                                              ? 0x10U
                                                              : 
                                                             ((0x00000200U 
                                                               & __Vdfg_Regularize_457)
                                                               ? 0x11U
                                                               : 
                                                              ((0x00000100U 
                                                                & __Vdfg_Regularize_457)
                                                                ? 0x12U
                                                                : 
                                                               ((0x00000080U 
                                                                 & __Vdfg_Regularize_457)
                                                                 ? 0x13U
                                                                 : 
                                                                ((0x00000040U 
                                                                  & __Vdfg_Regularize_457)
                                                                  ? 0x14U
                                                                  : 
                                                                 ((0x00000020U 
                                                                   & __Vdfg_Regularize_457)
                                                                   ? 0x15U
                                                                   : 
                                                                  ((0x00000010U 
                                                                    & __Vdfg_Regularize_457)
                                                                    ? 0x16U
                                                                    : 
                                                                   ((8U 
                                                                     & __Vdfg_Regularize_457)
                                                                     ? 0x17U
                                                                     : 
                                                                    ((4U 
                                                                      & __Vdfg_Regularize_457)
                                                                      ? 0x18U
                                                                      : 
                                                                     ((2U 
                                                                       & __Vdfg_Regularize_457)
                                                                       ? 0x19U
                                                                       : 
                                                                      ((1U 
                                                                        & __Vdfg_Regularize_457)
                                                                        ? 0x1aU
                                                                        : 0x1bU)))))))))))))))))))))))))) 
                             & (- (::IData)((1U & (~ 
                                                   (__Vdfg_Regularize_457 
                                                    >> 0x0000001aU))))));
    if ((0x08000000U & __Vdfg_Regularize_457)) {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & ((__Vdfg_Regularize_457 
                                               >> 1U) 
                                              | (1U 
                                                 & __Vdfg_Regularize_457)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(1U) 
                                              + (::IData)(__Vdfg_Regularize_468)));
    } else {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & (__Vdfg_Regularize_457 
                                              << (::IData)(__Vdfg_Regularize_471)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(__Vdfg_Regularize_468) 
                                              - (::IData)(__Vdfg_Regularize_471)));
    }
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdfg_Regularize_461 = (0x000007ffU 
                                       & ((((0x000000ffU 
                                             & ((::IData)(vlSelfRef.b_out) 
                                                >> 7U)) 
                                            + (0x000000ffU 
                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe.a_out) 
                                                  >> 7U))) 
                                           - (::IData)(0x007fU)) 
                                          + (1U & (- (::IData)(
                                                               (1U 
                                                                & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe.__PVT__u_mul__DOT__prod) 
                                                                   >> 0x0000000fU)))))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__3(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe__3\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.a_out)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*27:0*/ __Vdfg_Regularize_457;
    __Vdfg_Regularize_457 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_458;
    __Vdfg_Regularize_458 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_460;
    __Vdfg_Regularize_460 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_468;
    __Vdfg_Regularize_468 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_471;
    __Vdfg_Regularize_471 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_472;
    __Vdfg_Regularize_472 = 0;
    ::IData/*26:0*/ __Vdfg_Regularize_473;
    __Vdfg_Regularize_473 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_474;
    __Vdfg_Regularize_474 = 0;
    ::IData/*31:0*/ __Vdly__accumulator_36;
    __Vdly__accumulator_36 = 0;
    // Body
    __Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            __Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            __Vdly__accumulator_36 = vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.__PVT__accumulator;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            __Vdly__accumulator_36 = (((::IData)(((0x7f800000U 
                                                   == 
                                                   (0x7f800000U 
                                                    & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                  & (0U 
                                                     != 
                                                     (0x007fffffU 
                                                      & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                       | ((::IData)(
                                                    ((0x7f800000U 
                                                      == 
                                                      (0x7f800000U 
                                                       & vlSelfRef.__PVT__accumulator)) 
                                                     & (0U 
                                                        != 
                                                        (0x007fffffU 
                                                         & vlSelfRef.__PVT__accumulator)))) 
                                          | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                             & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                  >> 0x0000001fU) 
                                                 != 
                                                 (vlSelfRef.__PVT__accumulator 
                                                  >> 0x0000001fU)) 
                                                & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                       ? 0x7fc00000U
                                       : ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                           ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                               ? vlSelfRef.__PVT__accumulator
                                               : ((::IData)(
                                                            ((0U 
                                                              == 
                                                              (0x7f800000U 
                                                               & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                             & (0U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator))))
                                                   ? 
                                                  (0x80000000U 
                                                   & (vlSelfRef.__PVT__accumulator 
                                                      & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                   : 
                                                  ((0U 
                                                    == 
                                                    (0x000000ffU 
                                                     & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                        >> 0x00000017U)))
                                                    ? vlSelfRef.__PVT__accumulator
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__accumulator 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                     : 
                                                    ((- (::IData)(
                                                                  (1U 
                                                                   & (~ 
                                                                      ((0U 
                                                                        == vlSelfRef.__Vdfg_Regularize_469) 
                                                                       | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                     & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                         << 0x0000001fU) 
                                                        | (VL_LTES_III(32, 0x000000ffU, 
                                                                       VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                            ? 0x7f800000U
                                                            : 
                                                           ((0x7f800000U 
                                                             & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                << 0x00000017U)) 
                                                            | (0x007fffffU 
                                                               & (vlSelfRef.__Vdfg_Regularize_469 
                                                                  >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__3__KET__))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__3__KET__))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__3__KET__))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.b_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__3__KET__)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.__Vdfg_Regularize_461)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.__Vdfg_Regularize_461) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__3__KET__) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.b_out) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.__Vdfg_Regularize_461)))))))))) 
                                     << 8U))));
    } else {
        __Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__accumulator = __Vdly__accumulator_36;
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__3__KET__))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.b_out)))));
    vlSelfRef.__PVT__u_add__DOT__b_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__accumulator)));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
    __Vdfg_Regularize_458 = ((0x7fffffffU & vlSelfRef.__PVT__pipeline_register__DOT__out) 
                             >= (0x7fffffffU & vlSelfRef.__PVT__accumulator));
    if (__Vdfg_Regularize_458) {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                >> 0x00000017U));
    } else {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__accumulator 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__accumulator 
                                                >> 0x00000017U));
    }
    __Vdfg_Regularize_474 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                 : vlSelfRef.__PVT__accumulator) 
                                               << 3U)));
    __Vdfg_Regularize_473 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__accumulator
                                                 : vlSelfRef.__PVT__pipeline_register__DOT__out) 
                                               << 3U)));
    __Vdfg_Regularize_460 = (0x000000ffU & ((::IData)(__Vdfg_Regularize_468) 
                                            - ((::IData)(__Vdfg_Regularize_458)
                                                ? (vlSelfRef.__PVT__accumulator 
                                                   >> 0x00000017U)
                                                : (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                   >> 0x00000017U))));
    __Vdfg_Regularize_472 = ((0x1bU <= (::IData)(__Vdfg_Regularize_460))
                              ? 1U : (VL_SHIFTR_III(27,27,8, __Vdfg_Regularize_473, (::IData)(__Vdfg_Regularize_460)) 
                                      | (0U != ((VL_SHIFTL_III(27,27,8, (::IData)(1U), (::IData)(__Vdfg_Regularize_460)) 
                                                 - (::IData)(1U)) 
                                                & __Vdfg_Regularize_473))));
    __Vdfg_Regularize_457 = (0x0fffffffU & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                             == (1U 
                                                 & ((::IData)(__Vdfg_Regularize_458)
                                                     ? 
                                                    (vlSelfRef.__PVT__accumulator 
                                                     >> 0x0000001fU)
                                                     : 
                                                    (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                     >> 0x0000001fU))))
                                             ? (__Vdfg_Regularize_472 
                                                + __Vdfg_Regularize_474)
                                             : (__Vdfg_Regularize_474 
                                                - __Vdfg_Regularize_472)));
    __Vdfg_Regularize_471 = (((0x02000000U & __Vdfg_Regularize_457)
                               ? 1U : ((0x01000000U 
                                        & __Vdfg_Regularize_457)
                                        ? 2U : ((0x00800000U 
                                                 & __Vdfg_Regularize_457)
                                                 ? 3U
                                                 : 
                                                ((0x00400000U 
                                                  & __Vdfg_Regularize_457)
                                                  ? 4U
                                                  : 
                                                 ((0x00200000U 
                                                   & __Vdfg_Regularize_457)
                                                   ? 5U
                                                   : 
                                                  ((0x00100000U 
                                                    & __Vdfg_Regularize_457)
                                                    ? 6U
                                                    : 
                                                   ((0x00080000U 
                                                     & __Vdfg_Regularize_457)
                                                     ? 7U
                                                     : 
                                                    ((0x00040000U 
                                                      & __Vdfg_Regularize_457)
                                                      ? 8U
                                                      : 
                                                     ((0x00020000U 
                                                       & __Vdfg_Regularize_457)
                                                       ? 9U
                                                       : 
                                                      ((0x00010000U 
                                                        & __Vdfg_Regularize_457)
                                                        ? 0x0aU
                                                        : 
                                                       ((0x00008000U 
                                                         & __Vdfg_Regularize_457)
                                                         ? 0x0bU
                                                         : 
                                                        ((0x00004000U 
                                                          & __Vdfg_Regularize_457)
                                                          ? 0x0cU
                                                          : 
                                                         ((0x00002000U 
                                                           & __Vdfg_Regularize_457)
                                                           ? 0x0dU
                                                           : 
                                                          ((0x00001000U 
                                                            & __Vdfg_Regularize_457)
                                                            ? 0x0eU
                                                            : 
                                                           ((0x00000800U 
                                                             & __Vdfg_Regularize_457)
                                                             ? 0x0fU
                                                             : 
                                                            ((0x00000400U 
                                                              & __Vdfg_Regularize_457)
                                                              ? 0x10U
                                                              : 
                                                             ((0x00000200U 
                                                               & __Vdfg_Regularize_457)
                                                               ? 0x11U
                                                               : 
                                                              ((0x00000100U 
                                                                & __Vdfg_Regularize_457)
                                                                ? 0x12U
                                                                : 
                                                               ((0x00000080U 
                                                                 & __Vdfg_Regularize_457)
                                                                 ? 0x13U
                                                                 : 
                                                                ((0x00000040U 
                                                                  & __Vdfg_Regularize_457)
                                                                  ? 0x14U
                                                                  : 
                                                                 ((0x00000020U 
                                                                   & __Vdfg_Regularize_457)
                                                                   ? 0x15U
                                                                   : 
                                                                  ((0x00000010U 
                                                                    & __Vdfg_Regularize_457)
                                                                    ? 0x16U
                                                                    : 
                                                                   ((8U 
                                                                     & __Vdfg_Regularize_457)
                                                                     ? 0x17U
                                                                     : 
                                                                    ((4U 
                                                                      & __Vdfg_Regularize_457)
                                                                      ? 0x18U
                                                                      : 
                                                                     ((2U 
                                                                       & __Vdfg_Regularize_457)
                                                                       ? 0x19U
                                                                       : 
                                                                      ((1U 
                                                                        & __Vdfg_Regularize_457)
                                                                        ? 0x1aU
                                                                        : 0x1bU)))))))))))))))))))))))))) 
                             & (- (::IData)((1U & (~ 
                                                   (__Vdfg_Regularize_457 
                                                    >> 0x0000001aU))))));
    if ((0x08000000U & __Vdfg_Regularize_457)) {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & ((__Vdfg_Regularize_457 
                                               >> 1U) 
                                              | (1U 
                                                 & __Vdfg_Regularize_457)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(1U) 
                                              + (::IData)(__Vdfg_Regularize_468)));
    } else {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & (__Vdfg_Regularize_457 
                                              << (::IData)(__Vdfg_Regularize_471)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(__Vdfg_Regularize_468) 
                                              - (::IData)(__Vdfg_Regularize_471)));
    }
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.a_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__3__KET__)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__3__KET__))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe.b_out))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_mem__DOT__skew__BRA__3__KET____DOT__sr_a__BRA__3__KET__)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*27:0*/ __Vdfg_Regularize_457;
    __Vdfg_Regularize_457 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_458;
    __Vdfg_Regularize_458 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_460;
    __Vdfg_Regularize_460 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_468;
    __Vdfg_Regularize_468 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_471;
    __Vdfg_Regularize_471 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_472;
    __Vdfg_Regularize_472 = 0;
    ::IData/*26:0*/ __Vdfg_Regularize_473;
    __Vdfg_Regularize_473 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_474;
    __Vdfg_Regularize_474 = 0;
    ::IData/*31:0*/ __Vdly__accumulator_36;
    __Vdly__accumulator_36 = 0;
    // Body
    __Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            __Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            __Vdly__accumulator_36 = vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.__PVT__accumulator;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            __Vdly__accumulator_36 = (((::IData)(((0x7f800000U 
                                                   == 
                                                   (0x7f800000U 
                                                    & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                  & (0U 
                                                     != 
                                                     (0x007fffffU 
                                                      & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                       | ((::IData)(
                                                    ((0x7f800000U 
                                                      == 
                                                      (0x7f800000U 
                                                       & vlSelfRef.__PVT__accumulator)) 
                                                     & (0U 
                                                        != 
                                                        (0x007fffffU 
                                                         & vlSelfRef.__PVT__accumulator)))) 
                                          | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                             & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                  >> 0x0000001fU) 
                                                 != 
                                                 (vlSelfRef.__PVT__accumulator 
                                                  >> 0x0000001fU)) 
                                                & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                       ? 0x7fc00000U
                                       : ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                           ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                               ? vlSelfRef.__PVT__accumulator
                                               : ((::IData)(
                                                            ((0U 
                                                              == 
                                                              (0x7f800000U 
                                                               & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                             & (0U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator))))
                                                   ? 
                                                  (0x80000000U 
                                                   & (vlSelfRef.__PVT__accumulator 
                                                      & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                   : 
                                                  ((0U 
                                                    == 
                                                    (0x000000ffU 
                                                     & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                        >> 0x00000017U)))
                                                    ? vlSelfRef.__PVT__accumulator
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__accumulator 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                     : 
                                                    ((- (::IData)(
                                                                  (1U 
                                                                   & (~ 
                                                                      ((0U 
                                                                        == vlSelfRef.__Vdfg_Regularize_469) 
                                                                       | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                     & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                         << 0x0000001fU) 
                                                        | (VL_LTES_III(32, 0x000000ffU, 
                                                                       VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                            ? 0x7f800000U
                                                            : 
                                                           ((0x7f800000U 
                                                             & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                << 0x00000017U)) 
                                                            | (0x007fffffU 
                                                               & (vlSelfRef.__Vdfg_Regularize_469 
                                                                  >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.b_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe.a_out)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.__Vdfg_Regularize_461)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.__Vdfg_Regularize_461) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe.a_out) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.b_out) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.__Vdfg_Regularize_461)))))))))) 
                                     << 8U))));
    } else {
        __Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__accumulator = __Vdly__accumulator_36;
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.b_out)))));
    vlSelfRef.__PVT__u_add__DOT__b_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__accumulator)));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
    __Vdfg_Regularize_458 = ((0x7fffffffU & vlSelfRef.__PVT__pipeline_register__DOT__out) 
                             >= (0x7fffffffU & vlSelfRef.__PVT__accumulator));
    if (__Vdfg_Regularize_458) {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                >> 0x00000017U));
    } else {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__accumulator 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__accumulator 
                                                >> 0x00000017U));
    }
    __Vdfg_Regularize_474 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                 : vlSelfRef.__PVT__accumulator) 
                                               << 3U)));
    __Vdfg_Regularize_473 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__accumulator
                                                 : vlSelfRef.__PVT__pipeline_register__DOT__out) 
                                               << 3U)));
    __Vdfg_Regularize_460 = (0x000000ffU & ((::IData)(__Vdfg_Regularize_468) 
                                            - ((::IData)(__Vdfg_Regularize_458)
                                                ? (vlSelfRef.__PVT__accumulator 
                                                   >> 0x00000017U)
                                                : (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                   >> 0x00000017U))));
    __Vdfg_Regularize_472 = ((0x1bU <= (::IData)(__Vdfg_Regularize_460))
                              ? 1U : (VL_SHIFTR_III(27,27,8, __Vdfg_Regularize_473, (::IData)(__Vdfg_Regularize_460)) 
                                      | (0U != ((VL_SHIFTL_III(27,27,8, (::IData)(1U), (::IData)(__Vdfg_Regularize_460)) 
                                                 - (::IData)(1U)) 
                                                & __Vdfg_Regularize_473))));
    __Vdfg_Regularize_457 = (0x0fffffffU & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                             == (1U 
                                                 & ((::IData)(__Vdfg_Regularize_458)
                                                     ? 
                                                    (vlSelfRef.__PVT__accumulator 
                                                     >> 0x0000001fU)
                                                     : 
                                                    (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                     >> 0x0000001fU))))
                                             ? (__Vdfg_Regularize_472 
                                                + __Vdfg_Regularize_474)
                                             : (__Vdfg_Regularize_474 
                                                - __Vdfg_Regularize_472)));
    __Vdfg_Regularize_471 = (((0x02000000U & __Vdfg_Regularize_457)
                               ? 1U : ((0x01000000U 
                                        & __Vdfg_Regularize_457)
                                        ? 2U : ((0x00800000U 
                                                 & __Vdfg_Regularize_457)
                                                 ? 3U
                                                 : 
                                                ((0x00400000U 
                                                  & __Vdfg_Regularize_457)
                                                  ? 4U
                                                  : 
                                                 ((0x00200000U 
                                                   & __Vdfg_Regularize_457)
                                                   ? 5U
                                                   : 
                                                  ((0x00100000U 
                                                    & __Vdfg_Regularize_457)
                                                    ? 6U
                                                    : 
                                                   ((0x00080000U 
                                                     & __Vdfg_Regularize_457)
                                                     ? 7U
                                                     : 
                                                    ((0x00040000U 
                                                      & __Vdfg_Regularize_457)
                                                      ? 8U
                                                      : 
                                                     ((0x00020000U 
                                                       & __Vdfg_Regularize_457)
                                                       ? 9U
                                                       : 
                                                      ((0x00010000U 
                                                        & __Vdfg_Regularize_457)
                                                        ? 0x0aU
                                                        : 
                                                       ((0x00008000U 
                                                         & __Vdfg_Regularize_457)
                                                         ? 0x0bU
                                                         : 
                                                        ((0x00004000U 
                                                          & __Vdfg_Regularize_457)
                                                          ? 0x0cU
                                                          : 
                                                         ((0x00002000U 
                                                           & __Vdfg_Regularize_457)
                                                           ? 0x0dU
                                                           : 
                                                          ((0x00001000U 
                                                            & __Vdfg_Regularize_457)
                                                            ? 0x0eU
                                                            : 
                                                           ((0x00000800U 
                                                             & __Vdfg_Regularize_457)
                                                             ? 0x0fU
                                                             : 
                                                            ((0x00000400U 
                                                              & __Vdfg_Regularize_457)
                                                              ? 0x10U
                                                              : 
                                                             ((0x00000200U 
                                                               & __Vdfg_Regularize_457)
                                                               ? 0x11U
                                                               : 
                                                              ((0x00000100U 
                                                                & __Vdfg_Regularize_457)
                                                                ? 0x12U
                                                                : 
                                                               ((0x00000080U 
                                                                 & __Vdfg_Regularize_457)
                                                                 ? 0x13U
                                                                 : 
                                                                ((0x00000040U 
                                                                  & __Vdfg_Regularize_457)
                                                                  ? 0x14U
                                                                  : 
                                                                 ((0x00000020U 
                                                                   & __Vdfg_Regularize_457)
                                                                   ? 0x15U
                                                                   : 
                                                                  ((0x00000010U 
                                                                    & __Vdfg_Regularize_457)
                                                                    ? 0x16U
                                                                    : 
                                                                   ((8U 
                                                                     & __Vdfg_Regularize_457)
                                                                     ? 0x17U
                                                                     : 
                                                                    ((4U 
                                                                      & __Vdfg_Regularize_457)
                                                                      ? 0x18U
                                                                      : 
                                                                     ((2U 
                                                                       & __Vdfg_Regularize_457)
                                                                       ? 0x19U
                                                                       : 
                                                                      ((1U 
                                                                        & __Vdfg_Regularize_457)
                                                                        ? 0x1aU
                                                                        : 0x1bU)))))))))))))))))))))))))) 
                             & (- (::IData)((1U & (~ 
                                                   (__Vdfg_Regularize_457 
                                                    >> 0x0000001aU))))));
    if ((0x08000000U & __Vdfg_Regularize_457)) {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & ((__Vdfg_Regularize_457 
                                               >> 1U) 
                                              | (1U 
                                                 & __Vdfg_Regularize_457)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(1U) 
                                              + (::IData)(__Vdfg_Regularize_468)));
    } else {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & (__Vdfg_Regularize_457 
                                              << (::IData)(__Vdfg_Regularize_471)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(__Vdfg_Regularize_468) 
                                              - (::IData)(__Vdfg_Regularize_471)));
    }
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.a_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe.a_out)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe.a_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe.b_out))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe.a_out)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*27:0*/ __Vdfg_Regularize_457;
    __Vdfg_Regularize_457 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_458;
    __Vdfg_Regularize_458 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_460;
    __Vdfg_Regularize_460 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_468;
    __Vdfg_Regularize_468 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_471;
    __Vdfg_Regularize_471 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_472;
    __Vdfg_Regularize_472 = 0;
    ::IData/*26:0*/ __Vdfg_Regularize_473;
    __Vdfg_Regularize_473 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_474;
    __Vdfg_Regularize_474 = 0;
    ::IData/*31:0*/ __Vdly__accumulator_36;
    __Vdly__accumulator_36 = 0;
    // Body
    __Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            __Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            __Vdly__accumulator_36 = vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.__PVT__accumulator;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            __Vdly__accumulator_36 = (((::IData)(((0x7f800000U 
                                                   == 
                                                   (0x7f800000U 
                                                    & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                  & (0U 
                                                     != 
                                                     (0x007fffffU 
                                                      & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                       | ((::IData)(
                                                    ((0x7f800000U 
                                                      == 
                                                      (0x7f800000U 
                                                       & vlSelfRef.__PVT__accumulator)) 
                                                     & (0U 
                                                        != 
                                                        (0x007fffffU 
                                                         & vlSelfRef.__PVT__accumulator)))) 
                                          | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                             & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                  >> 0x0000001fU) 
                                                 != 
                                                 (vlSelfRef.__PVT__accumulator 
                                                  >> 0x0000001fU)) 
                                                & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                       ? 0x7fc00000U
                                       : ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                           ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                               ? vlSelfRef.__PVT__accumulator
                                               : ((::IData)(
                                                            ((0U 
                                                              == 
                                                              (0x7f800000U 
                                                               & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                             & (0U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator))))
                                                   ? 
                                                  (0x80000000U 
                                                   & (vlSelfRef.__PVT__accumulator 
                                                      & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                   : 
                                                  ((0U 
                                                    == 
                                                    (0x000000ffU 
                                                     & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                        >> 0x00000017U)))
                                                    ? vlSelfRef.__PVT__accumulator
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__accumulator 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                     : 
                                                    ((- (::IData)(
                                                                  (1U 
                                                                   & (~ 
                                                                      ((0U 
                                                                        == vlSelfRef.__Vdfg_Regularize_469) 
                                                                       | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                     & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                         << 0x0000001fU) 
                                                        | (VL_LTES_III(32, 0x000000ffU, 
                                                                       VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                            ? 0x7f800000U
                                                            : 
                                                           ((0x7f800000U 
                                                             & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                << 0x00000017U)) 
                                                            | (0x007fffffU 
                                                               & (vlSelfRef.__Vdfg_Regularize_469 
                                                                  >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.b_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe.a_out)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.__Vdfg_Regularize_461)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.__Vdfg_Regularize_461) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe.a_out) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.b_out) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.__Vdfg_Regularize_461)))))))))) 
                                     << 8U))));
    } else {
        __Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__accumulator = __Vdly__accumulator_36;
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.b_out)))));
    vlSelfRef.__PVT__u_add__DOT__b_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__accumulator)));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
    __Vdfg_Regularize_458 = ((0x7fffffffU & vlSelfRef.__PVT__pipeline_register__DOT__out) 
                             >= (0x7fffffffU & vlSelfRef.__PVT__accumulator));
    if (__Vdfg_Regularize_458) {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                >> 0x00000017U));
    } else {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__accumulator 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__accumulator 
                                                >> 0x00000017U));
    }
    __Vdfg_Regularize_474 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                 : vlSelfRef.__PVT__accumulator) 
                                               << 3U)));
    __Vdfg_Regularize_473 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__accumulator
                                                 : vlSelfRef.__PVT__pipeline_register__DOT__out) 
                                               << 3U)));
    __Vdfg_Regularize_460 = (0x000000ffU & ((::IData)(__Vdfg_Regularize_468) 
                                            - ((::IData)(__Vdfg_Regularize_458)
                                                ? (vlSelfRef.__PVT__accumulator 
                                                   >> 0x00000017U)
                                                : (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                   >> 0x00000017U))));
    __Vdfg_Regularize_472 = ((0x1bU <= (::IData)(__Vdfg_Regularize_460))
                              ? 1U : (VL_SHIFTR_III(27,27,8, __Vdfg_Regularize_473, (::IData)(__Vdfg_Regularize_460)) 
                                      | (0U != ((VL_SHIFTL_III(27,27,8, (::IData)(1U), (::IData)(__Vdfg_Regularize_460)) 
                                                 - (::IData)(1U)) 
                                                & __Vdfg_Regularize_473))));
    __Vdfg_Regularize_457 = (0x0fffffffU & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                             == (1U 
                                                 & ((::IData)(__Vdfg_Regularize_458)
                                                     ? 
                                                    (vlSelfRef.__PVT__accumulator 
                                                     >> 0x0000001fU)
                                                     : 
                                                    (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                     >> 0x0000001fU))))
                                             ? (__Vdfg_Regularize_472 
                                                + __Vdfg_Regularize_474)
                                             : (__Vdfg_Regularize_474 
                                                - __Vdfg_Regularize_472)));
    __Vdfg_Regularize_471 = (((0x02000000U & __Vdfg_Regularize_457)
                               ? 1U : ((0x01000000U 
                                        & __Vdfg_Regularize_457)
                                        ? 2U : ((0x00800000U 
                                                 & __Vdfg_Regularize_457)
                                                 ? 3U
                                                 : 
                                                ((0x00400000U 
                                                  & __Vdfg_Regularize_457)
                                                  ? 4U
                                                  : 
                                                 ((0x00200000U 
                                                   & __Vdfg_Regularize_457)
                                                   ? 5U
                                                   : 
                                                  ((0x00100000U 
                                                    & __Vdfg_Regularize_457)
                                                    ? 6U
                                                    : 
                                                   ((0x00080000U 
                                                     & __Vdfg_Regularize_457)
                                                     ? 7U
                                                     : 
                                                    ((0x00040000U 
                                                      & __Vdfg_Regularize_457)
                                                      ? 8U
                                                      : 
                                                     ((0x00020000U 
                                                       & __Vdfg_Regularize_457)
                                                       ? 9U
                                                       : 
                                                      ((0x00010000U 
                                                        & __Vdfg_Regularize_457)
                                                        ? 0x0aU
                                                        : 
                                                       ((0x00008000U 
                                                         & __Vdfg_Regularize_457)
                                                         ? 0x0bU
                                                         : 
                                                        ((0x00004000U 
                                                          & __Vdfg_Regularize_457)
                                                          ? 0x0cU
                                                          : 
                                                         ((0x00002000U 
                                                           & __Vdfg_Regularize_457)
                                                           ? 0x0dU
                                                           : 
                                                          ((0x00001000U 
                                                            & __Vdfg_Regularize_457)
                                                            ? 0x0eU
                                                            : 
                                                           ((0x00000800U 
                                                             & __Vdfg_Regularize_457)
                                                             ? 0x0fU
                                                             : 
                                                            ((0x00000400U 
                                                              & __Vdfg_Regularize_457)
                                                              ? 0x10U
                                                              : 
                                                             ((0x00000200U 
                                                               & __Vdfg_Regularize_457)
                                                               ? 0x11U
                                                               : 
                                                              ((0x00000100U 
                                                                & __Vdfg_Regularize_457)
                                                                ? 0x12U
                                                                : 
                                                               ((0x00000080U 
                                                                 & __Vdfg_Regularize_457)
                                                                 ? 0x13U
                                                                 : 
                                                                ((0x00000040U 
                                                                  & __Vdfg_Regularize_457)
                                                                  ? 0x14U
                                                                  : 
                                                                 ((0x00000020U 
                                                                   & __Vdfg_Regularize_457)
                                                                   ? 0x15U
                                                                   : 
                                                                  ((0x00000010U 
                                                                    & __Vdfg_Regularize_457)
                                                                    ? 0x16U
                                                                    : 
                                                                   ((8U 
                                                                     & __Vdfg_Regularize_457)
                                                                     ? 0x17U
                                                                     : 
                                                                    ((4U 
                                                                      & __Vdfg_Regularize_457)
                                                                      ? 0x18U
                                                                      : 
                                                                     ((2U 
                                                                       & __Vdfg_Regularize_457)
                                                                       ? 0x19U
                                                                       : 
                                                                      ((1U 
                                                                        & __Vdfg_Regularize_457)
                                                                        ? 0x1aU
                                                                        : 0x1bU)))))))))))))))))))))))))) 
                             & (- (::IData)((1U & (~ 
                                                   (__Vdfg_Regularize_457 
                                                    >> 0x0000001aU))))));
    if ((0x08000000U & __Vdfg_Regularize_457)) {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & ((__Vdfg_Regularize_457 
                                               >> 1U) 
                                              | (1U 
                                                 & __Vdfg_Regularize_457)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(1U) 
                                              + (::IData)(__Vdfg_Regularize_468)));
    } else {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & (__Vdfg_Regularize_457 
                                              << (::IData)(__Vdfg_Regularize_471)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(__Vdfg_Regularize_468) 
                                              - (::IData)(__Vdfg_Regularize_471)));
    }
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.a_out = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q)
                        ? (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe.a_out)
                        : 0U);
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe.a_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe.b_out))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe.a_out)))));
}

void Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_sequent__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*27:0*/ __Vdfg_Regularize_457;
    __Vdfg_Regularize_457 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_458;
    __Vdfg_Regularize_458 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_460;
    __Vdfg_Regularize_460 = 0;
    ::CData/*7:0*/ __Vdfg_Regularize_468;
    __Vdfg_Regularize_468 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_471;
    __Vdfg_Regularize_471 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_472;
    __Vdfg_Regularize_472 = 0;
    ::IData/*26:0*/ __Vdfg_Regularize_473;
    __Vdfg_Regularize_473 = 0;
    ::IData/*27:0*/ __Vdfg_Regularize_474;
    __Vdfg_Regularize_474 = 0;
    ::IData/*31:0*/ __Vdly__accumulator_36;
    __Vdly__accumulator_36 = 0;
    // Body
    __Vdly__accumulator_36 = vlSelfRef.__PVT__accumulator;
    if (vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q) {
        if ((1U & (0x1cc2U >> ((::IData)(1U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                << 2U))))) {
            __Vdly__accumulator_36 = 0U;
        } else if ((1U & (0x1cc2U >> ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                      << 2U)))) {
            __Vdly__accumulator_36 = vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.__PVT__accumulator;
        } else if (((::IData)(vlSelfRef.__PVT__pipeline_register__DOT__en_out) 
                    & (~ (::IData)(vlSelfRef.__PVT__pipeline_register__DOT__skip_out)))) {
            __Vdly__accumulator_36 = (((::IData)(((0x7f800000U 
                                                   == 
                                                   (0x7f800000U 
                                                    & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                  & (0U 
                                                     != 
                                                     (0x007fffffU 
                                                      & vlSelfRef.__PVT__pipeline_register__DOT__out)))) 
                                       | ((::IData)(
                                                    ((0x7f800000U 
                                                      == 
                                                      (0x7f800000U 
                                                       & vlSelfRef.__PVT__accumulator)) 
                                                     & (0U 
                                                        != 
                                                        (0x007fffffU 
                                                         & vlSelfRef.__PVT__accumulator)))) 
                                          | ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf) 
                                             & (((vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                  >> 0x0000001fU) 
                                                 != 
                                                 (vlSelfRef.__PVT__accumulator 
                                                  >> 0x0000001fU)) 
                                                & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)))))
                                       ? 0x7fc00000U
                                       : ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_inf)
                                           ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_inf)
                                               ? vlSelfRef.__PVT__accumulator
                                               : ((::IData)(
                                                            ((0U 
                                                              == 
                                                              (0x7f800000U 
                                                               & vlSelfRef.__PVT__pipeline_register__DOT__out)) 
                                                             & (0U 
                                                                == 
                                                                (0x7f800000U 
                                                                 & vlSelfRef.__PVT__accumulator))))
                                                   ? 
                                                  (0x80000000U 
                                                   & (vlSelfRef.__PVT__accumulator 
                                                      & vlSelfRef.__PVT__pipeline_register__DOT__out))
                                                   : 
                                                  ((0U 
                                                    == 
                                                    (0x000000ffU 
                                                     & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                        >> 0x00000017U)))
                                                    ? vlSelfRef.__PVT__accumulator
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.__PVT__accumulator 
                                                         >> 0x00000017U)))
                                                     ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                     : 
                                                    ((- (::IData)(
                                                                  (1U 
                                                                   & (~ 
                                                                      ((0U 
                                                                        == vlSelfRef.__Vdfg_Regularize_469) 
                                                                       | VL_GTES_III(32, 0U, 
                                                                                VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))))))) 
                                                     & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                                         << 0x0000001fU) 
                                                        | (VL_LTES_III(32, 0x000000ffU, 
                                                                       VL_EXTENDS_II(32,10, (::IData)(vlSelfRef.__Vdfg_Regularize_470)))
                                                            ? 0x7f800000U
                                                            : 
                                                           ((0x7f800000U 
                                                             & ((::IData)(vlSelfRef.__Vdfg_Regularize_470) 
                                                                << 0x00000017U)) 
                                                            | (0x007fffffU 
                                                               & (vlSelfRef.__Vdfg_Regularize_469 
                                                                  >> 3U))))))))))));
        }
        vlSelfRef.__PVT__pipeline_register__DOT__out 
            = (((::IData)(((0x7f80U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))) 
                           & (0U != (0x0000007fU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))))) 
                | ((::IData)(((0x7f80U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))) 
                              & (0U != (0x0000007fU 
                                        & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))))) 
                   | ((::IData)(((0U == (0x7f80U & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))) 
                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))) 
                      | (::IData)(((0U == (0x7f80U 
                                           & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))) 
                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf))))))
                ? 0x7fc00000U : ((0x80000000U & (((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.b_out) 
                                                  ^ (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe.a_out)) 
                                                 << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.__PVT__u_mul__DOT__a_inf) 
                                     | (::IData)(vlSelfRef.__PVT__u_mul__DOT__b_inf))
                                     ? 0x7f800000U : 
                                    (((VL_LTES_III(32, 0x000000ffU, 
                                                   VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.__Vdfg_Regularize_461)))
                                        ? 0x007f8000U
                                        : ((0x007f8000U 
                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.__Vdfg_Regularize_461) 
                                               << 0x0000000fU)) 
                                           | (0x00007fffU 
                                              & ((0x00008000U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod))
                                                  ? (::IData)(vlSelfRef.__PVT__u_mul__DOT__prod)
                                                  : 
                                                 (0x00007ffeU 
                                                  & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__prod) 
                                                     << 1U)))))) 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe.a_out) 
                                                               >> 7U))) 
                                                          | ((0U 
                                                              == 
                                                              (0x000000ffU 
                                                               & ((::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.b_out) 
                                                                  >> 7U))) 
                                                             | VL_GTES_III(32, 0U, 
                                                                           VL_EXTENDS_II(32,11, (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.__Vdfg_Regularize_461)))))))))) 
                                     << 8U))));
    } else {
        __Vdly__accumulator_36 = 0U;
        vlSelfRef.__PVT__pipeline_register__DOT__out = 0U;
    }
    vlSelfRef.__PVT__accumulator = __Vdly__accumulator_36;
    vlSelfRef.__PVT__pipeline_register__DOT__en_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q) 
           && (1U & (0x1cc2U >> ((::IData)(2U) + ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__u_ctrl__DOT__state) 
                                                  << 2U)))));
    vlSelfRef.__PVT__pipeline_register__DOT__skip_out 
        = ((::IData)(vlSymsp->vlInst.TOP.tb_mini_tpu_v3__DOT__dut__DOT__genblk1__BRA__3__KET____DOT__u_rst__DOT__q) 
           && ((0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))) 
               | (0U == (0x00007fffU & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.b_out)))));
    vlSelfRef.__PVT__u_add__DOT__b_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__accumulator)));
    vlSelfRef.__PVT__u_add__DOT__a_inf = (::IData)(
                                                   (0x7f800000U 
                                                    == 
                                                    (0x7fffffffU 
                                                     & vlSelfRef.__PVT__pipeline_register__DOT__out)));
    __Vdfg_Regularize_458 = ((0x7fffffffU & vlSelfRef.__PVT__pipeline_register__DOT__out) 
                             >= (0x7fffffffU & vlSelfRef.__PVT__accumulator));
    if (__Vdfg_Regularize_458) {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                >> 0x00000017U));
    } else {
        vlSelfRef.__Vdfg_Regularize_467 = (1U & (vlSelfRef.__PVT__accumulator 
                                                 >> 0x0000001fU));
        __Vdfg_Regularize_468 = (0x000000ffU & (vlSelfRef.__PVT__accumulator 
                                                >> 0x00000017U));
    }
    __Vdfg_Regularize_474 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__pipeline_register__DOT__out
                                                 : vlSelfRef.__PVT__accumulator) 
                                               << 3U)));
    __Vdfg_Regularize_473 = (0x04000000U | (0x03fffff8U 
                                            & (((::IData)(__Vdfg_Regularize_458)
                                                 ? vlSelfRef.__PVT__accumulator
                                                 : vlSelfRef.__PVT__pipeline_register__DOT__out) 
                                               << 3U)));
    __Vdfg_Regularize_460 = (0x000000ffU & ((::IData)(__Vdfg_Regularize_468) 
                                            - ((::IData)(__Vdfg_Regularize_458)
                                                ? (vlSelfRef.__PVT__accumulator 
                                                   >> 0x00000017U)
                                                : (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                   >> 0x00000017U))));
    __Vdfg_Regularize_472 = ((0x1bU <= (::IData)(__Vdfg_Regularize_460))
                              ? 1U : (VL_SHIFTR_III(27,27,8, __Vdfg_Regularize_473, (::IData)(__Vdfg_Regularize_460)) 
                                      | (0U != ((VL_SHIFTL_III(27,27,8, (::IData)(1U), (::IData)(__Vdfg_Regularize_460)) 
                                                 - (::IData)(1U)) 
                                                & __Vdfg_Regularize_473))));
    __Vdfg_Regularize_457 = (0x0fffffffU & (((::IData)(vlSelfRef.__Vdfg_Regularize_467) 
                                             == (1U 
                                                 & ((::IData)(__Vdfg_Regularize_458)
                                                     ? 
                                                    (vlSelfRef.__PVT__accumulator 
                                                     >> 0x0000001fU)
                                                     : 
                                                    (vlSelfRef.__PVT__pipeline_register__DOT__out 
                                                     >> 0x0000001fU))))
                                             ? (__Vdfg_Regularize_472 
                                                + __Vdfg_Regularize_474)
                                             : (__Vdfg_Regularize_474 
                                                - __Vdfg_Regularize_472)));
    __Vdfg_Regularize_471 = (((0x02000000U & __Vdfg_Regularize_457)
                               ? 1U : ((0x01000000U 
                                        & __Vdfg_Regularize_457)
                                        ? 2U : ((0x00800000U 
                                                 & __Vdfg_Regularize_457)
                                                 ? 3U
                                                 : 
                                                ((0x00400000U 
                                                  & __Vdfg_Regularize_457)
                                                  ? 4U
                                                  : 
                                                 ((0x00200000U 
                                                   & __Vdfg_Regularize_457)
                                                   ? 5U
                                                   : 
                                                  ((0x00100000U 
                                                    & __Vdfg_Regularize_457)
                                                    ? 6U
                                                    : 
                                                   ((0x00080000U 
                                                     & __Vdfg_Regularize_457)
                                                     ? 7U
                                                     : 
                                                    ((0x00040000U 
                                                      & __Vdfg_Regularize_457)
                                                      ? 8U
                                                      : 
                                                     ((0x00020000U 
                                                       & __Vdfg_Regularize_457)
                                                       ? 9U
                                                       : 
                                                      ((0x00010000U 
                                                        & __Vdfg_Regularize_457)
                                                        ? 0x0aU
                                                        : 
                                                       ((0x00008000U 
                                                         & __Vdfg_Regularize_457)
                                                         ? 0x0bU
                                                         : 
                                                        ((0x00004000U 
                                                          & __Vdfg_Regularize_457)
                                                          ? 0x0cU
                                                          : 
                                                         ((0x00002000U 
                                                           & __Vdfg_Regularize_457)
                                                           ? 0x0dU
                                                           : 
                                                          ((0x00001000U 
                                                            & __Vdfg_Regularize_457)
                                                            ? 0x0eU
                                                            : 
                                                           ((0x00000800U 
                                                             & __Vdfg_Regularize_457)
                                                             ? 0x0fU
                                                             : 
                                                            ((0x00000400U 
                                                              & __Vdfg_Regularize_457)
                                                              ? 0x10U
                                                              : 
                                                             ((0x00000200U 
                                                               & __Vdfg_Regularize_457)
                                                               ? 0x11U
                                                               : 
                                                              ((0x00000100U 
                                                                & __Vdfg_Regularize_457)
                                                                ? 0x12U
                                                                : 
                                                               ((0x00000080U 
                                                                 & __Vdfg_Regularize_457)
                                                                 ? 0x13U
                                                                 : 
                                                                ((0x00000040U 
                                                                  & __Vdfg_Regularize_457)
                                                                  ? 0x14U
                                                                  : 
                                                                 ((0x00000020U 
                                                                   & __Vdfg_Regularize_457)
                                                                   ? 0x15U
                                                                   : 
                                                                  ((0x00000010U 
                                                                    & __Vdfg_Regularize_457)
                                                                    ? 0x16U
                                                                    : 
                                                                   ((8U 
                                                                     & __Vdfg_Regularize_457)
                                                                     ? 0x17U
                                                                     : 
                                                                    ((4U 
                                                                      & __Vdfg_Regularize_457)
                                                                      ? 0x18U
                                                                      : 
                                                                     ((2U 
                                                                       & __Vdfg_Regularize_457)
                                                                       ? 0x19U
                                                                       : 
                                                                      ((1U 
                                                                        & __Vdfg_Regularize_457)
                                                                        ? 0x1aU
                                                                        : 0x1bU)))))))))))))))))))))))))) 
                             & (- (::IData)((1U & (~ 
                                                   (__Vdfg_Regularize_457 
                                                    >> 0x0000001aU))))));
    if ((0x08000000U & __Vdfg_Regularize_457)) {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & ((__Vdfg_Regularize_457 
                                               >> 1U) 
                                              | (1U 
                                                 & __Vdfg_Regularize_457)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(1U) 
                                              + (::IData)(__Vdfg_Regularize_468)));
    } else {
        vlSelfRef.__Vdfg_Regularize_469 = (0x07ffffffU 
                                           & (__Vdfg_Regularize_457 
                                              << (::IData)(__Vdfg_Regularize_471)));
        vlSelfRef.__Vdfg_Regularize_470 = (0x000003ffU 
                                           & ((::IData)(__Vdfg_Regularize_468) 
                                              - (::IData)(__Vdfg_Regularize_471)));
    }
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe__0(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe__0\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__a_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe.a_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe__1(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe__1\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__b_inf = (::IData)(
                                                   (0x7f80U 
                                                    == 
                                                    (0x7fffU 
                                                     & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))));
}

void Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe__2(Vtb_mini_tpu_v3_processing_element* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_mini_tpu_v3_processing_element___nba_comb__TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe__2\n"); );
    Vtb_mini_tpu_v3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_mul__DOT__prod = (0x0000ffffU 
                                         & ((0x00000080U 
                                             | (0x0000007fU 
                                                & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe.b_out))) 
                                            * (0x00000080U 
                                               | (0x0000007fU 
                                                  & (::IData)(vlSymsp->vlInst.TOP__tb_mini_tpu_v3__DOT__dut__DOT__u_array__DOT__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe.a_out)))));
}
