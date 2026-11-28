// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_mini_tpu_v3.h for the primary calling header

#include "Vtb_mini_tpu_v3__pch.h"

void Vtb_mini_tpu_v3___024root___ctor_var_reset(Vtb_mini_tpu_v3___024root* vlSelf);

void Vtb_mini_tpu_v3___024root__ctor(Vtb_mini_tpu_v3___024root* vlSelf, Vtb_mini_tpu_v3__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.tb_mini_tpu_v3__DOT__fname);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h22c915c7__0);
    // Reset structure values
    Vtb_mini_tpu_v3___024root___ctor_var_reset(vlSelf);
}

Vtb_mini_tpu_v3___024root::Vtb_mini_tpu_v3___024root(Vtb_mini_tpu_v3__Syms* symsp, const char* namep) {
    Vtb_mini_tpu_v3___024root__ctor(this, symsp, namep);
}

void Vtb_mini_tpu_v3___024root__dtor(Vtb_mini_tpu_v3___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h22c915c7__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.tb_mini_tpu_v3__DOT__fname);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_mini_tpu_v3___024root::~Vtb_mini_tpu_v3___024root() {
    Vtb_mini_tpu_v3___024root__dtor(this);
}
