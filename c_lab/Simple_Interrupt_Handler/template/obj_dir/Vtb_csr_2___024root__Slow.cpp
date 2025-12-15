// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_csr_2.h for the primary calling header

#include "Vtb_csr_2__pch.h"
#include "Vtb_csr_2__Syms.h"
#include "Vtb_csr_2___024root.h"

void Vtb_csr_2___024root___ctor_var_reset(Vtb_csr_2___024root* vlSelf);

Vtb_csr_2___024root::Vtb_csr_2___024root(Vtb_csr_2__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_csr_2___024root___ctor_var_reset(this);
}

void Vtb_csr_2___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_csr_2___024root::~Vtb_csr_2___024root() {
}
