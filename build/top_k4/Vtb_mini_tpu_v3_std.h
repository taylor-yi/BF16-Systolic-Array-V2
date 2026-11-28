// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_mini_tpu_v3.h for the primary calling header

#ifndef VERILATED_VTB_MINI_TPU_V3_STD_H_
#define VERILATED_VTB_MINI_TPU_V3_STD_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_mini_tpu_v3__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_mini_tpu_v3_std final {
  public:

    // INTERNAL VARIABLES
    Vtb_mini_tpu_v3__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_mini_tpu_v3_std(Vtb_mini_tpu_v3__Syms* symsp, const char* namep);
    ~Vtb_mini_tpu_v3_std();
    VL_UNCOPYABLE(Vtb_mini_tpu_v3_std);
    VL_UNMOVABLE(Vtb_mini_tpu_v3_std);

    // INTERNAL METHODS
};


#endif  // guard
