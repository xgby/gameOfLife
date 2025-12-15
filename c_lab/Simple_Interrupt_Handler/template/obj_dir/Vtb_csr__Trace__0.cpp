// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_csr__Syms.h"


void Vtb_csr___024root__trace_chg_0_sub_0(Vtb_csr___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_csr___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr___024root__trace_chg_0\n"); );
    // Init
    Vtb_csr___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_csr___024root*>(voidSelf);
    Vtb_csr__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_csr___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_csr___024root__trace_chg_0_sub_0(Vtb_csr___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr___024root__trace_chg_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_csr__DOT__clk));
        bufp->chgBit(oldp+1,(vlSelfRef.tb_csr__DOT__rst_n));
        bufp->chgSData(oldp+2,(vlSelfRef.tb_csr__DOT__addr),12);
        bufp->chgIData(oldp+3,(vlSelfRef.tb_csr__DOT__wdata),32);
        bufp->chgBit(oldp+4,(vlSelfRef.tb_csr__DOT__write));
        bufp->chgBit(oldp+5,(vlSelfRef.tb_csr__DOT__set));
        bufp->chgBit(oldp+6,(vlSelfRef.tb_csr__DOT__clear));
        bufp->chgBit(oldp+7,(vlSelfRef.tb_csr__DOT__irq));
        bufp->chgIData(oldp+8,(vlSelfRef.tb_csr__DOT__pc),32);
        bufp->chgBit(oldp+9,(vlSelfRef.tb_csr__DOT__interrupt));
        bufp->chgBit(oldp+10,(vlSelfRef.tb_csr__DOT__mret));
        bufp->chgBit(oldp+11,(vlSelfRef.tb_csr__DOT__test_failed));
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+12,(vlSelfRef.tb_csr__DOT__uut__DOT__mtvec_r),32);
        bufp->chgIData(oldp+13,(vlSelfRef.tb_csr__DOT__uut__DOT__mepc_r),32);
        bufp->chgBit(oldp+14,((1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                                      >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                                 & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                                >> 0xbU)))));
        bufp->chgIData(oldp+15,(vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r),32);
        bufp->chgIData(oldp+16,(vlSelfRef.tb_csr__DOT__uut__DOT__mie_r),32);
        bufp->chgIData(oldp+17,(vlSelfRef.tb_csr__DOT__uut__DOT__mcause_r),32);
        bufp->chgIData(oldp+18,(vlSelfRef.tb_csr__DOT__uut__DOT__mip_r),32);
    }
    bufp->chgIData(oldp+19,(((0x300U == (IData)(vlSelfRef.tb_csr__DOT__addr))
                              ? vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r
                              : ((0x304U == (IData)(vlSelfRef.tb_csr__DOT__addr))
                                  ? vlSelfRef.tb_csr__DOT__uut__DOT__mie_r
                                  : ((0x305U == (IData)(vlSelfRef.tb_csr__DOT__addr))
                                      ? vlSelfRef.tb_csr__DOT__uut__DOT__mtvec_r
                                      : ((0x341U == (IData)(vlSelfRef.tb_csr__DOT__addr))
                                          ? vlSelfRef.tb_csr__DOT__uut__DOT__mepc_r
                                          : ((0x342U 
                                              == (IData)(vlSelfRef.tb_csr__DOT__addr))
                                              ? vlSelfRef.tb_csr__DOT__uut__DOT__mcause_r
                                              : ((0x344U 
                                                  == (IData)(vlSelfRef.tb_csr__DOT__addr))
                                                  ? vlSelfRef.tb_csr__DOT__uut__DOT__mip_r
                                                  : 0U))))))),32);
}

void Vtb_csr___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr___024root__trace_cleanup\n"); );
    // Init
    Vtb_csr___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_csr___024root*>(voidSelf);
    Vtb_csr__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
