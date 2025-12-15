// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_csr_2.h for the primary calling header

#include "Vtb_csr_2__pch.h"
#include "Vtb_csr_2___024root.h"

VL_ATTR_COLD void Vtb_csr_2___024root___eval_static(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_static\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_csr_2___024root___eval_initial__TOP(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_initial__TOP\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.csr_tb__DOT__clk_i = 0U;
}

VL_ATTR_COLD void Vtb_csr_2___024root___eval_final(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_final\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_csr_2___024root___dump_triggers__stl(Vtb_csr_2___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_csr_2___024root___eval_phase__stl(Vtb_csr_2___024root* vlSelf);

VL_ATTR_COLD void Vtb_csr_2___024root___eval_settle(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_settle\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_csr_2___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb_csr_2.v", 2, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_csr_2___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_csr_2___024root___dump_triggers__stl(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___dump_triggers__stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vtb_csr_2___024root___act_sequent__TOP__0(Vtb_csr_2___024root* vlSelf);

VL_ATTR_COLD void Vtb_csr_2___024root___eval_stl(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_csr_2___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_csr_2___024root___eval_triggers__stl(Vtb_csr_2___024root* vlSelf);

VL_ATTR_COLD bool Vtb_csr_2___024root___eval_phase__stl(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_phase__stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_csr_2___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_csr_2___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_csr_2___024root___dump_triggers__act(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___dump_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge csr_tb.clk_i)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_csr_2___024root___dump_triggers__nba(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___dump_triggers__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge csr_tb.clk_i)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_csr_2___024root___ctor_var_reset(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___ctor_var_reset\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->csr_tb__DOT__clk_i = VL_RAND_RESET_I(1);
    vlSelf->csr_tb__DOT__rst_ni = VL_RAND_RESET_I(1);
    vlSelf->csr_tb__DOT__addr_i = VL_RAND_RESET_I(12);
    vlSelf->csr_tb__DOT__wdata_i = VL_RAND_RESET_I(32);
    vlSelf->csr_tb__DOT__irq_i = VL_RAND_RESET_I(1);
    vlSelf->csr_tb__DOT__pc_i = VL_RAND_RESET_I(32);
    vlSelf->csr_tb__DOT__write_i = VL_RAND_RESET_I(1);
    vlSelf->csr_tb__DOT__set_i = VL_RAND_RESET_I(1);
    vlSelf->csr_tb__DOT__clear_i = VL_RAND_RESET_I(1);
    vlSelf->csr_tb__DOT__interrupt_i = VL_RAND_RESET_I(1);
    vlSelf->csr_tb__DOT__mret_i = VL_RAND_RESET_I(1);
    vlSelf->csr_tb__DOT__rdata_o = VL_RAND_RESET_I(32);
    vlSelf->csr_tb__DOT__uut__DOT__mstatus_r = VL_RAND_RESET_I(32);
    vlSelf->csr_tb__DOT__uut__DOT__mie_r = VL_RAND_RESET_I(32);
    vlSelf->csr_tb__DOT__uut__DOT__mtvec_r = VL_RAND_RESET_I(32);
    vlSelf->csr_tb__DOT__uut__DOT__mepc_r = VL_RAND_RESET_I(32);
    vlSelf->csr_tb__DOT__uut__DOT__mcause_r = VL_RAND_RESET_I(32);
    vlSelf->csr_tb__DOT__uut__DOT__mip_r = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__csr_tb__DOT__clk_i__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
