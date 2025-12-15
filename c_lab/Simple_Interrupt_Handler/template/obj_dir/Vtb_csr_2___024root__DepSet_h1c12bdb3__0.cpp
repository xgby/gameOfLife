// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_csr_2.h for the primary calling header

#include "Vtb_csr_2__pch.h"
#include "Vtb_csr_2___024root.h"

VL_ATTR_COLD void Vtb_csr_2___024root___eval_initial__TOP(Vtb_csr_2___024root* vlSelf);
VlCoroutine Vtb_csr_2___024root___eval_initial__TOP__Vtiming__0(Vtb_csr_2___024root* vlSelf);
VlCoroutine Vtb_csr_2___024root___eval_initial__TOP__Vtiming__1(Vtb_csr_2___024root* vlSelf);

void Vtb_csr_2___024root___eval_initial(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_initial\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_csr_2___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtb_csr_2___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_csr_2___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__csr_tb__DOT__clk_i__0 
        = vlSelfRef.csr_tb__DOT__clk_i;
}

VL_INLINE_OPT VlCoroutine Vtb_csr_2___024root___eval_initial__TOP__Vtiming__1(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "tb_csr_2.v", 
                                             42);
        vlSelfRef.csr_tb__DOT__clk_i = (1U & (~ (IData)(vlSelfRef.csr_tb__DOT__clk_i)));
    }
}

void Vtb_csr_2___024root___act_sequent__TOP__0(Vtb_csr_2___024root* vlSelf);

void Vtb_csr_2___024root___eval_act(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_csr_2___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_csr_2___024root___act_sequent__TOP__0(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___act_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.csr_tb__DOT__rdata_o = ((0x300U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))
                                       ? vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r
                                       : ((0x304U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))
                                           ? vlSelfRef.csr_tb__DOT__uut__DOT__mie_r
                                           : ((0x305U 
                                               == (IData)(vlSelfRef.csr_tb__DOT__addr_i))
                                               ? vlSelfRef.csr_tb__DOT__uut__DOT__mtvec_r
                                               : ((0x341U 
                                                   == (IData)(vlSelfRef.csr_tb__DOT__addr_i))
                                                   ? vlSelfRef.csr_tb__DOT__uut__DOT__mepc_r
                                                   : 
                                                  ((0x342U 
                                                    == (IData)(vlSelfRef.csr_tb__DOT__addr_i))
                                                    ? vlSelfRef.csr_tb__DOT__uut__DOT__mcause_r
                                                    : 
                                                   ((0x344U 
                                                     == (IData)(vlSelfRef.csr_tb__DOT__addr_i))
                                                     ? vlSelfRef.csr_tb__DOT__uut__DOT__mip_r
                                                     : 0U))))));
}

void Vtb_csr_2___024root___nba_sequent__TOP__0(Vtb_csr_2___024root* vlSelf);

void Vtb_csr_2___024root___eval_nba(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_csr_2___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_csr_2___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_csr_2___024root___nba_sequent__TOP__0(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___nba_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vdly__csr_tb__DOT__uut__DOT__mepc_r;
    __Vdly__csr_tb__DOT__uut__DOT__mepc_r = 0;
    IData/*31:0*/ __Vdly__csr_tb__DOT__uut__DOT__mcause_r;
    __Vdly__csr_tb__DOT__uut__DOT__mcause_r = 0;
    IData/*31:0*/ __Vdly__csr_tb__DOT__uut__DOT__mstatus_r;
    __Vdly__csr_tb__DOT__uut__DOT__mstatus_r = 0;
    IData/*31:0*/ __Vdly__csr_tb__DOT__uut__DOT__mip_r;
    __Vdly__csr_tb__DOT__uut__DOT__mip_r = 0;
    IData/*31:0*/ __Vdly__csr_tb__DOT__uut__DOT__mie_r;
    __Vdly__csr_tb__DOT__uut__DOT__mie_r = 0;
    IData/*31:0*/ __Vdly__csr_tb__DOT__uut__DOT__mtvec_r;
    __Vdly__csr_tb__DOT__uut__DOT__mtvec_r = 0;
    // Body
    __Vdly__csr_tb__DOT__uut__DOT__mtvec_r = vlSelfRef.csr_tb__DOT__uut__DOT__mtvec_r;
    __Vdly__csr_tb__DOT__uut__DOT__mie_r = vlSelfRef.csr_tb__DOT__uut__DOT__mie_r;
    __Vdly__csr_tb__DOT__uut__DOT__mstatus_r = vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r;
    __Vdly__csr_tb__DOT__uut__DOT__mcause_r = vlSelfRef.csr_tb__DOT__uut__DOT__mcause_r;
    __Vdly__csr_tb__DOT__uut__DOT__mip_r = vlSelfRef.csr_tb__DOT__uut__DOT__mip_r;
    __Vdly__csr_tb__DOT__uut__DOT__mepc_r = vlSelfRef.csr_tb__DOT__uut__DOT__mepc_r;
    __Vdly__csr_tb__DOT__uut__DOT__mip_r = ((0xfffff7ffU 
                                             & __Vdly__csr_tb__DOT__uut__DOT__mip_r) 
                                            | ((IData)(vlSelfRef.csr_tb__DOT__irq_i) 
                                               << 0xbU));
    if (vlSelfRef.csr_tb__DOT__rst_ni) {
        if ((1U & (~ (IData)(vlSelfRef.csr_tb__DOT__interrupt_i)))) {
            if ((1U & (~ (IData)(vlSelfRef.csr_tb__DOT__mret_i)))) {
                if (vlSelfRef.csr_tb__DOT__write_i) {
                    if ((0x300U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                        if ((0x304U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                            if ((0x305U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                __Vdly__csr_tb__DOT__uut__DOT__mtvec_r 
                                    = vlSelfRef.csr_tb__DOT__wdata_i;
                            }
                            if ((0x305U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                if ((0x341U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                    if ((0x342U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                        if ((0x344U 
                                             == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                            __Vdly__csr_tb__DOT__uut__DOT__mip_r 
                                                = (0x800U 
                                                   & vlSelfRef.csr_tb__DOT__wdata_i);
                                        }
                                    }
                                }
                            }
                        }
                        if ((0x304U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                            __Vdly__csr_tb__DOT__uut__DOT__mie_r 
                                = (0x800U & vlSelfRef.csr_tb__DOT__wdata_i);
                        }
                    }
                } else if (vlSelfRef.csr_tb__DOT__set_i) {
                    if ((0x300U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                        if ((0x304U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                            if ((0x305U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                __Vdly__csr_tb__DOT__uut__DOT__mtvec_r 
                                    = (vlSelfRef.csr_tb__DOT__wdata_i 
                                       | vlSelfRef.csr_tb__DOT__uut__DOT__mtvec_r);
                            }
                            if ((0x305U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                if ((0x341U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                    if ((0x342U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                        if ((0x344U 
                                             == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                            __Vdly__csr_tb__DOT__uut__DOT__mip_r 
                                                = (
                                                   (0x800U 
                                                    & vlSelfRef.csr_tb__DOT__wdata_i) 
                                                   | vlSelfRef.csr_tb__DOT__uut__DOT__mip_r);
                                        }
                                    }
                                }
                            }
                        }
                        if ((0x304U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                            __Vdly__csr_tb__DOT__uut__DOT__mie_r 
                                = ((0x800U & vlSelfRef.csr_tb__DOT__wdata_i) 
                                   | vlSelfRef.csr_tb__DOT__uut__DOT__mie_r);
                        }
                    }
                } else if (vlSelfRef.csr_tb__DOT__clear_i) {
                    if ((0x300U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                        if ((0x304U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                            if ((0x305U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                __Vdly__csr_tb__DOT__uut__DOT__mtvec_r 
                                    = (vlSelfRef.csr_tb__DOT__uut__DOT__mtvec_r 
                                       & (~ vlSelfRef.csr_tb__DOT__wdata_i));
                            }
                            if ((0x305U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                if ((0x341U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                    if ((0x342U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                        if ((0x344U 
                                             == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                            __Vdly__csr_tb__DOT__uut__DOT__mip_r 
                                                = (vlSelfRef.csr_tb__DOT__uut__DOT__mip_r 
                                                   & (~ 
                                                      (0x800U 
                                                       & vlSelfRef.csr_tb__DOT__wdata_i)));
                                        }
                                    }
                                }
                            }
                        }
                        if ((0x304U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                            __Vdly__csr_tb__DOT__uut__DOT__mie_r 
                                = (vlSelfRef.csr_tb__DOT__uut__DOT__mie_r 
                                   & (~ (0x800U & vlSelfRef.csr_tb__DOT__wdata_i)));
                        }
                    }
                }
            }
        }
        if (vlSelfRef.csr_tb__DOT__interrupt_i) {
            __Vdly__csr_tb__DOT__uut__DOT__mstatus_r 
                = ((0xffffff00U & vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r) 
                   | (0x80U & (vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r 
                               << 4U)));
            __Vdly__csr_tb__DOT__uut__DOT__mcause_r = 0x80000800U;
            __Vdly__csr_tb__DOT__uut__DOT__mepc_r = vlSelfRef.csr_tb__DOT__pc_i;
        } else {
            if (vlSelfRef.csr_tb__DOT__mret_i) {
                __Vdly__csr_tb__DOT__uut__DOT__mstatus_r 
                    = ((0xfffffff7U & __Vdly__csr_tb__DOT__uut__DOT__mstatus_r) 
                       | (8U & (vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r 
                                >> 4U)));
                __Vdly__csr_tb__DOT__uut__DOT__mstatus_r 
                    = (0x80U | __Vdly__csr_tb__DOT__uut__DOT__mstatus_r);
            } else if (vlSelfRef.csr_tb__DOT__write_i) {
                if ((0x300U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                    __Vdly__csr_tb__DOT__uut__DOT__mstatus_r 
                        = (0x1888U & vlSelfRef.csr_tb__DOT__wdata_i);
                }
            } else if (vlSelfRef.csr_tb__DOT__set_i) {
                if ((0x300U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                    __Vdly__csr_tb__DOT__uut__DOT__mstatus_r 
                        = ((0x1888U & vlSelfRef.csr_tb__DOT__wdata_i) 
                           | vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r);
                }
            } else if (vlSelfRef.csr_tb__DOT__clear_i) {
                if ((0x300U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                    __Vdly__csr_tb__DOT__uut__DOT__mstatus_r 
                        = (vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r 
                           & (~ (0x1888U & vlSelfRef.csr_tb__DOT__wdata_i)));
                }
            }
            if ((1U & (~ (IData)(vlSelfRef.csr_tb__DOT__mret_i)))) {
                if (vlSelfRef.csr_tb__DOT__write_i) {
                    if ((0x300U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                        if ((0x304U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                            if ((0x305U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                if ((0x341U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                    if ((0x342U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                        __Vdly__csr_tb__DOT__uut__DOT__mcause_r 
                                            = (0x80000800U 
                                               & vlSelfRef.csr_tb__DOT__wdata_i);
                                    }
                                }
                                if ((0x341U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                    __Vdly__csr_tb__DOT__uut__DOT__mepc_r 
                                        = vlSelfRef.csr_tb__DOT__wdata_i;
                                }
                            }
                        }
                    }
                } else if (vlSelfRef.csr_tb__DOT__set_i) {
                    if ((0x300U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                        if ((0x304U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                            if ((0x305U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                if ((0x341U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                    if ((0x342U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                        __Vdly__csr_tb__DOT__uut__DOT__mcause_r 
                                            = ((0x80000800U 
                                                & vlSelfRef.csr_tb__DOT__wdata_i) 
                                               | vlSelfRef.csr_tb__DOT__uut__DOT__mcause_r);
                                    }
                                }
                                if ((0x341U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                    __Vdly__csr_tb__DOT__uut__DOT__mepc_r 
                                        = (vlSelfRef.csr_tb__DOT__wdata_i 
                                           | vlSelfRef.csr_tb__DOT__uut__DOT__mepc_r);
                                }
                            }
                        }
                    }
                } else if (vlSelfRef.csr_tb__DOT__clear_i) {
                    if ((0x300U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                        if ((0x304U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                            if ((0x305U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                if ((0x341U != (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                    if ((0x342U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                        __Vdly__csr_tb__DOT__uut__DOT__mcause_r 
                                            = (vlSelfRef.csr_tb__DOT__uut__DOT__mcause_r 
                                               & (~ 
                                                  (0x80000800U 
                                                   & vlSelfRef.csr_tb__DOT__wdata_i)));
                                    }
                                }
                                if ((0x341U == (IData)(vlSelfRef.csr_tb__DOT__addr_i))) {
                                    __Vdly__csr_tb__DOT__uut__DOT__mepc_r 
                                        = (vlSelfRef.csr_tb__DOT__uut__DOT__mepc_r 
                                           & (~ vlSelfRef.csr_tb__DOT__wdata_i));
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        __Vdly__csr_tb__DOT__uut__DOT__mtvec_r = 0U;
        __Vdly__csr_tb__DOT__uut__DOT__mie_r = 0U;
        __Vdly__csr_tb__DOT__uut__DOT__mstatus_r = 0x1800U;
        __Vdly__csr_tb__DOT__uut__DOT__mcause_r = 0U;
        __Vdly__csr_tb__DOT__uut__DOT__mip_r = 0U;
        __Vdly__csr_tb__DOT__uut__DOT__mepc_r = 0U;
    }
    vlSelfRef.csr_tb__DOT__uut__DOT__mtvec_r = __Vdly__csr_tb__DOT__uut__DOT__mtvec_r;
    vlSelfRef.csr_tb__DOT__uut__DOT__mie_r = __Vdly__csr_tb__DOT__uut__DOT__mie_r;
    vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r = __Vdly__csr_tb__DOT__uut__DOT__mstatus_r;
    vlSelfRef.csr_tb__DOT__uut__DOT__mcause_r = __Vdly__csr_tb__DOT__uut__DOT__mcause_r;
    vlSelfRef.csr_tb__DOT__uut__DOT__mip_r = __Vdly__csr_tb__DOT__uut__DOT__mip_r;
    vlSelfRef.csr_tb__DOT__uut__DOT__mepc_r = __Vdly__csr_tb__DOT__uut__DOT__mepc_r;
}

void Vtb_csr_2___024root___timing_resume(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___timing_resume\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_csr_2___024root___eval_triggers__act(Vtb_csr_2___024root* vlSelf);

bool Vtb_csr_2___024root___eval_phase__act(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_phase__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_csr_2___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_csr_2___024root___timing_resume(vlSelf);
        Vtb_csr_2___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_csr_2___024root___eval_phase__nba(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_phase__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_csr_2___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_csr_2___024root___dump_triggers__nba(Vtb_csr_2___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_csr_2___024root___dump_triggers__act(Vtb_csr_2___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_csr_2___024root___eval(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_csr_2___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb_csr_2.v", 2, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_csr_2___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb_csr_2.v", 2, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_csr_2___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_csr_2___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_csr_2___024root___eval_debug_assertions(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_debug_assertions\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
