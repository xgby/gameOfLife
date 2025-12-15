// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_csr_2__Syms.h"


void Vtb_csr_2___024root__trace_chg_0_sub_0(Vtb_csr_2___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_csr_2___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root__trace_chg_0\n"); );
    // Init
    Vtb_csr_2___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_csr_2___024root*>(voidSelf);
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_csr_2___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_csr_2___024root__trace_chg_0_sub_0(Vtb_csr_2___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root__trace_chg_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.csr_tb__DOT__rst_ni));
        bufp->chgSData(oldp+1,(vlSelfRef.csr_tb__DOT__addr_i),12);
        bufp->chgIData(oldp+2,(vlSelfRef.csr_tb__DOT__wdata_i),32);
        bufp->chgBit(oldp+3,(vlSelfRef.csr_tb__DOT__irq_i));
        bufp->chgIData(oldp+4,(vlSelfRef.csr_tb__DOT__pc_i),32);
        bufp->chgBit(oldp+5,(vlSelfRef.csr_tb__DOT__write_i));
        bufp->chgBit(oldp+6,(vlSelfRef.csr_tb__DOT__set_i));
        bufp->chgBit(oldp+7,(vlSelfRef.csr_tb__DOT__clear_i));
        bufp->chgBit(oldp+8,(vlSelfRef.csr_tb__DOT__interrupt_i));
        bufp->chgBit(oldp+9,(vlSelfRef.csr_tb__DOT__mret_i));
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+10,(vlSelfRef.csr_tb__DOT__uut__DOT__mtvec_r),32);
        bufp->chgIData(oldp+11,(vlSelfRef.csr_tb__DOT__uut__DOT__mepc_r),32);
        bufp->chgBit(oldp+12,((1U & ((vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r 
                                      >> 3U) & ((vlSelfRef.csr_tb__DOT__uut__DOT__mip_r 
                                                 & vlSelfRef.csr_tb__DOT__uut__DOT__mie_r) 
                                                >> 0xbU)))));
        bufp->chgIData(oldp+13,(vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r),32);
        bufp->chgIData(oldp+14,(vlSelfRef.csr_tb__DOT__uut__DOT__mie_r),32);
        bufp->chgIData(oldp+15,(vlSelfRef.csr_tb__DOT__uut__DOT__mcause_r),32);
        bufp->chgIData(oldp+16,(vlSelfRef.csr_tb__DOT__uut__DOT__mip_r),32);
    }
    bufp->chgBit(oldp+17,(vlSelfRef.csr_tb__DOT__clk_i));
    bufp->chgIData(oldp+18,(((0x300U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))
                              ? vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r
                              : ((0x304U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))
                                  ? vlSelfRef.csr_tb__DOT__uut__DOT__mie_r
                                  : ((0x305U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))
                                      ? vlSelfRef.csr_tb__DOT__uut__DOT__mtvec_r
                                      : ((0x341U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))
                                          ? vlSelfRef.csr_tb__DOT__uut__DOT__mepc_r
                                          : ((0x342U 
                                              == (IData)(vlSelfRef.csr_tb__DOT__addr_i))
                                              ? vlSelfRef.csr_tb__DOT__uut__DOT__mcause_r
                                              : ((0x344U 
                                                  == (IData)(vlSelfRef.csr_tb__DOT__addr_i))
                                                  ? vlSelfRef.csr_tb__DOT__uut__DOT__mip_r
                                                  : 0U))))))),32);
}

void Vtb_csr_2___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root__trace_cleanup\n"); );
    // Init
    Vtb_csr_2___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_csr_2___024root*>(voidSelf);
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
