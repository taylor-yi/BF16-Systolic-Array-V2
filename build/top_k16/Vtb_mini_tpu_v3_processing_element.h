// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_mini_tpu_v3.h for the primary calling header

#ifndef VERILATED_VTB_MINI_TPU_V3_PROCESSING_ELEMENT_H_
#define VERILATED_VTB_MINI_TPU_V3_PROCESSING_ELEMENT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_mini_tpu_v3__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_mini_tpu_v3_processing_element final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ __PVT__u_add__DOT__a_inf;
    ::CData/*0:0*/ __PVT__u_add__DOT__b_inf;
    ::CData/*0:0*/ __PVT__pipeline_register__DOT__en_out;
    ::CData/*0:0*/ __PVT__pipeline_register__DOT__skip_out;
    ::CData/*0:0*/ __PVT__u_mul__DOT__a_inf;
    ::CData/*0:0*/ __PVT__u_mul__DOT__b_inf;
    ::CData/*0:0*/ __Vdfg_Regularize_467;
    ::SData/*15:0*/ a_out;
    ::SData/*15:0*/ b_out;
    ::SData/*15:0*/ __PVT__u_mul__DOT__prod;
    ::SData/*10:0*/ __Vdfg_Regularize_461;
    ::SData/*10:0*/ __Vdfg_Regularize_463;
    ::SData/*10:0*/ __Vdfg_Regularize_465;
    ::SData/*9:0*/ __Vdfg_Regularize_470;
    ::IData/*31:0*/ __PVT__accumulator;
    ::IData/*31:0*/ __PVT__pipeline_register__DOT__out;
    ::IData/*26:0*/ __Vdfg_Regularize_469;
    ::IData/*31:0*/ __Vdly__accumulator_36;

    // INTERNAL VARIABLES
    Vtb_mini_tpu_v3__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_mini_tpu_v3_processing_element(Vtb_mini_tpu_v3__Syms* symsp, const char* namep);
    ~Vtb_mini_tpu_v3_processing_element();
    VL_UNCOPYABLE(Vtb_mini_tpu_v3_processing_element);
    VL_UNMOVABLE(Vtb_mini_tpu_v3_processing_element);

    // INTERNAL METHODS
};


#endif  // guard
