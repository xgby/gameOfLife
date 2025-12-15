// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_csr.h for the primary calling header

#ifndef VERILATED_VTB_CSR___024ROOT_H_
#define VERILATED_VTB_CSR___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_csr__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_csr___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_csr__DOT__clk;
    CData/*0:0*/ tb_csr__DOT__rst_n;
    CData/*0:0*/ tb_csr__DOT__write;
    CData/*0:0*/ tb_csr__DOT__set;
    CData/*0:0*/ tb_csr__DOT__clear;
    CData/*0:0*/ tb_csr__DOT__irq;
    CData/*0:0*/ tb_csr__DOT__interrupt;
    CData/*0:0*/ tb_csr__DOT__mret;
    CData/*0:0*/ tb_csr__DOT__test_failed;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_csr__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    SData/*11:0*/ tb_csr__DOT__addr;
    IData/*31:0*/ tb_csr__DOT__wdata;
    IData/*31:0*/ tb_csr__DOT__pc;
    IData/*31:0*/ tb_csr__DOT__rdata;
    IData/*31:0*/ tb_csr__DOT__uut__DOT__mstatus_r;
    IData/*31:0*/ tb_csr__DOT__uut__DOT__mie_r;
    IData/*31:0*/ tb_csr__DOT__uut__DOT__mtvec_r;
    IData/*31:0*/ tb_csr__DOT__uut__DOT__mepc_r;
    IData/*31:0*/ tb_csr__DOT__uut__DOT__mcause_r;
    IData/*31:0*/ tb_csr__DOT__uut__DOT__mip_r;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_csr__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_csr___024root(Vtb_csr__Syms* symsp, const char* v__name);
    ~Vtb_csr___024root();
    VL_UNCOPYABLE(Vtb_csr___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
