// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_csr_2.h for the primary calling header

#ifndef VERILATED_VTB_CSR_2___024ROOT_H_
#define VERILATED_VTB_CSR_2___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_csr_2__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_csr_2___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ csr_tb__DOT__clk_i;
    CData/*0:0*/ csr_tb__DOT__rst_ni;
    CData/*0:0*/ csr_tb__DOT__irq_i;
    CData/*0:0*/ csr_tb__DOT__write_i;
    CData/*0:0*/ csr_tb__DOT__set_i;
    CData/*0:0*/ csr_tb__DOT__clear_i;
    CData/*0:0*/ csr_tb__DOT__interrupt_i;
    CData/*0:0*/ csr_tb__DOT__mret_i;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__csr_tb__DOT__clk_i__0;
    CData/*0:0*/ __VactContinue;
    SData/*11:0*/ csr_tb__DOT__addr_i;
    IData/*31:0*/ csr_tb__DOT__wdata_i;
    IData/*31:0*/ csr_tb__DOT__pc_i;
    IData/*31:0*/ csr_tb__DOT__rdata_o;
    IData/*31:0*/ csr_tb__DOT__uut__DOT__mstatus_r;
    IData/*31:0*/ csr_tb__DOT__uut__DOT__mie_r;
    IData/*31:0*/ csr_tb__DOT__uut__DOT__mtvec_r;
    IData/*31:0*/ csr_tb__DOT__uut__DOT__mepc_r;
    IData/*31:0*/ csr_tb__DOT__uut__DOT__mcause_r;
    IData/*31:0*/ csr_tb__DOT__uut__DOT__mip_r;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_csr_2__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_csr_2___024root(Vtb_csr_2__Syms* symsp, const char* v__name);
    ~Vtb_csr_2___024root();
    VL_UNCOPYABLE(Vtb_csr_2___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
