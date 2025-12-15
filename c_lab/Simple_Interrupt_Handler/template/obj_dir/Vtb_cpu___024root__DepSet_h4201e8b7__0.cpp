// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cpu.h for the primary calling header

#include "Vtb_cpu__pch.h"
#include "Vtb_cpu___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP____Vfork_1__2(Vtb_cpu___024root* vlSelf, IData/*31:0*/ __Vintraval_h37eda002__0, IData/*26:0*/ __Vintraidx_h40d5efb0__0) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP____Vfork_1__2\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSelfRef.__VtrigSched_hd49e81db__0.trigger(0U, 
                                                         nullptr, 
                                                         "@([event] __VnbaEvent)", 
                                                         "mem.sv", 
                                                         72);
    vlSelfRef.tb__DOT__u_mem__DOT__mem_r[__Vintraidx_h40d5efb0__0] 
        = __Vintraval_h37eda002__0;
}

VL_ATTR_COLD void Vtb_cpu___024root___eval_initial__TOP(Vtb_cpu___024root* vlSelf);
VlCoroutine Vtb_cpu___024root___eval_initial__TOP__Vtiming__0(Vtb_cpu___024root* vlSelf);

void Vtb_cpu___024root___eval_initial(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_initial\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_cpu___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtb_cpu___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_cpu__DOT__clk__0 
        = vlSelfRef.tb_cpu__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
}

void Vtb_cpu___024root___ico_sequent__TOP__0(Vtb_cpu___024root* vlSelf);

void Vtb_cpu___024root___eval_ico(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_ico\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vtb_cpu___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_cpu___024root___ico_sequent__TOP__0(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___ico_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__push_w = (((IData)(vlSelfRef.button_top_i) 
                                  << 9U) | (((IData)(vlSelfRef.button_bottom_i) 
                                             << 8U) 
                                            | (((IData)(vlSelfRef.button_left_i) 
                                                << 7U) 
                                               | (((IData)(vlSelfRef.button_right_i) 
                                                   << 6U) 
                                                  | (((IData)(vlSelfRef.button_center_i) 
                                                      << 5U) 
                                                     | (((IData)(vlSelfRef.joystick_up_i) 
                                                         << 4U) 
                                                        | (((IData)(vlSelfRef.joystick_down_i) 
                                                            << 3U) 
                                                           | (((IData)(vlSelfRef.joystick_left_i) 
                                                               << 2U) 
                                                              | (((IData)(vlSelfRef.joystick_right_i) 
                                                                  << 1U) 
                                                                 | (IData)(vlSelfRef.joystick_pressed_i))))))))));
}

void Vtb_cpu___024root___eval_triggers__ico(Vtb_cpu___024root* vlSelf);

bool Vtb_cpu___024root___eval_phase__ico(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_phase__ico\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtb_cpu___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vtb_cpu___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vtb_cpu___024root___eval_act(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_cpu___024root___nba_sequent__TOP__0(Vtb_cpu___024root* vlSelf);
void Vtb_cpu___024root___nba_sequent__TOP__1(Vtb_cpu___024root* vlSelf);

void Vtb_cpu___024root___eval_nba(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_cpu___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_cpu___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
}

extern const VlUnpacked<CData/*0:0*/, 256> Vtb_cpu__ConstPool__TABLE_h43b57156_0;

VL_INLINE_OPT void Vtb_cpu___024root___nba_sequent__TOP__0(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___nba_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ tb__DOT__cpu_inst__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5;
    tb__DOT__cpu_inst__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5 = 0;
    CData/*7:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    IData/*31:0*/ __VdlyVal__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0;
    __VdlyVal__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0;
    __VdlyDim0__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0 = 0;
    IData/*31:0*/ __Vdly__tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r;
    __Vdly__tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r = 0;
    IData/*31:0*/ __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r;
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r = 0;
    IData/*31:0*/ __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r;
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r = 0;
    IData/*31:0*/ __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r;
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r = 0;
    IData/*31:0*/ __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r;
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r = 0;
    IData/*31:0*/ __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r;
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r = 0;
    IData/*31:0*/ __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r;
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r = 0;
    IData/*31:0*/ __VdlyVal__tb__DOT__u_mem__DOT__mem_r__v0;
    __VdlyVal__tb__DOT__u_mem__DOT__mem_r__v0 = 0;
    IData/*26:0*/ __VdlyDim0__tb__DOT__u_mem__DOT__mem_r__v0;
    __VdlyDim0__tb__DOT__u_mem__DOT__mem_r__v0 = 0;
    CData/*0:0*/ __VdlySet__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0;
    __VdlySet__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0 = 0;
    CData/*0:0*/ __VdlySet__tb__DOT__u_mem__DOT__mem_r__v0;
    __VdlySet__tb__DOT__u_mem__DOT__mem_r__v0 = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_7;
    VlWide<4>/*127:0*/ __Vtemp_13;
    VlWide<3>/*95:0*/ __Vtemp_19;
    VlWide<3>/*95:0*/ __Vtemp_25;
    VlWide<3>/*95:0*/ __Vtemp_32;
    VlWide<3>/*95:0*/ __Vtemp_39;
    VlWide<3>/*95:0*/ __Vtemp_46;
    VlWide<4>/*127:0*/ __Vtemp_57;
    VlWide<4>/*127:0*/ __Vtemp_64;
    VlWide<4>/*127:0*/ __Vtemp_71;
    VlWide<3>/*95:0*/ __Vtemp_74;
    VlWide<3>/*95:0*/ __Vtemp_78;
    VlWide<3>/*95:0*/ __Vtemp_82;
    VlWide<3>/*95:0*/ __Vtemp_86;
    VlWide<3>/*95:0*/ __Vtemp_90;
    VlWide<3>/*95:0*/ __Vtemp_94;
    VlWide<3>/*95:0*/ __Vtemp_98;
    VlWide<3>/*95:0*/ __Vtemp_102;
    VlWide<4>/*127:0*/ __Vtemp_110;
    VlWide<4>/*127:0*/ __Vtemp_114;
    VlWide<4>/*127:0*/ __Vtemp_118;
    VlWide<4>/*127:0*/ __Vtemp_122;
    VlWide<4>/*127:0*/ __Vtemp_126;
    // Body
    __VdlySet__tb__DOT__u_mem__DOT__mem_r__v0 = 0U;
    __Vdly__tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r 
        = vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r;
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r 
        = vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r;
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r 
        = vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r;
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r 
        = vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r;
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r 
        = vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r;
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
        = vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r;
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r 
        = vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r;
    __VdlySet__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0 = 0U;
    if (vlSelfRef.tb__DOT__en_ram_w) {
        if (vlSelfRef.tb__DOT__we_w) {
            __VdlyVal__tb__DOT__u_mem__DOT__mem_r__v0 
                = vlSelfRef.tb__DOT__wdata_w;
            __VdlyDim0__tb__DOT__u_mem__DOT__mem_r__v0 
                = (0x7ffffffU & (vlSelfRef.tb__DOT__waddr_w 
                                 >> 2U));
            __VdlySet__tb__DOT__u_mem__DOT__mem_r__v0 = 1U;
        }
    }
    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r 
        = ((0xfffff7ffU & __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r) 
           | ((0U != vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
              << 0xbU));
    if (vlSelfRef.rst_ni) {
        vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk2__DOT__j = 0xaU;
        vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk1__DOT__i = 8U;
        if ((1U & (~ (((0x70000000U == vlSelfRef.tb__DOT__waddr_w) 
                       & (IData)(vlSelfRef.tb__DOT__en_buttons_w)) 
                      & (~ (IData)(vlSelfRef.tb__DOT__we_w)))))) {
            if ((((0x70000004U == vlSelfRef.tb__DOT__waddr_w) 
                  & (IData)(vlSelfRef.tb__DOT__en_buttons_w)) 
                 & (~ (IData)(vlSelfRef.tb__DOT__we_w)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk4__DOT__j = 0xaU;
                vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk3__DOT__i = 8U;
            }
        }
        if (vlSelfRef.tb__DOT__cpu_inst__DOT__pc_en_w) {
            __Vdly__tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r 
                = ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_mtvec_w)
                    ? (0xfffffffcU & vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r)
                    : ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_mepc_w)
                        ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r
                        : ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_alu_w)
                            ? (0xfffffffcU & vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w)
                            : ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_pc_base_w)
                                ? (0xfffffffcU & (vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__pc_r 
                                                  + 
                                                  ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_add_imm_w)
                                                    ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                                    : 4U)))
                                : (0xfffffffcU & vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_plus_offset_w)))));
            vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__pc_r 
                = vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r;
        }
        if (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_interrupt_w) {
            __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r = 0x80000800U;
            __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r 
                = vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r;
            __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
                = ((0xffffff00U & vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r) 
                   | (0x80U & (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
                               << 4U)));
        } else {
            if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_mret_w)))) {
                if (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_we_w) {
                    if ((0x300U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                    >> 0x14U))) {
                        if ((0x304U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0x14U))) {
                            if ((0x305U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))) {
                                    if ((0x342U == 
                                         (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                          >> 0x14U))) {
                                        __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r 
                                            = (0x80000800U 
                                               & vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w);
                                    }
                                }
                                if ((0x341U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))) {
                                    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r 
                                        = vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w;
                                }
                            }
                        }
                    }
                } else if (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_set_w) {
                    if ((0x300U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                    >> 0x14U))) {
                        if ((0x304U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0x14U))) {
                            if ((0x305U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))) {
                                    if ((0x342U == 
                                         (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                          >> 0x14U))) {
                                        __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r 
                                            = ((0x80000800U 
                                                & vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w) 
                                               | vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r);
                                    }
                                }
                                if ((0x341U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))) {
                                    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r 
                                        = (vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w 
                                           | vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r);
                                }
                            }
                        }
                    }
                } else if (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_clear_w) {
                    if ((0x300U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                    >> 0x14U))) {
                        if ((0x304U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0x14U))) {
                            if ((0x305U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))) {
                                    if ((0x342U == 
                                         (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                          >> 0x14U))) {
                                        __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r 
                                            = (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r 
                                               & (~ 
                                                  (0x80000800U 
                                                   & vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w)));
                                    }
                                }
                                if ((0x341U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))) {
                                    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r 
                                        = (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r 
                                           & (~ vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w));
                                }
                            }
                        }
                    }
                }
            }
            if (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_mret_w) {
                __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
                    = ((0xfffffff7U & __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r) 
                       | (8U & (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
                                >> 4U)));
                __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
                    = (0x80U | __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r);
            } else if (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_we_w) {
                if ((0x300U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                >> 0x14U))) {
                    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
                        = (0x1888U & vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w);
                }
            } else if (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_set_w) {
                if ((0x300U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                >> 0x14U))) {
                    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
                        = ((0x1888U & vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w) 
                           | vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r);
                }
            } else if (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_clear_w) {
                if ((0x300U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                >> 0x14U))) {
                    __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
                        = (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
                           & (~ (0x1888U & vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w)));
                }
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_interrupt_w)))) {
            if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_mret_w)))) {
                if (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_we_w) {
                    if ((0x300U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                    >> 0x14U))) {
                        if ((0x304U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0x14U))) {
                            if ((0x305U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x14U))) {
                                __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r 
                                    = vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w;
                            }
                            if ((0x305U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))) {
                                    if ((0x342U != 
                                         (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                          >> 0x14U))) {
                                        if ((0x344U 
                                             == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                 >> 0x14U))) {
                                            __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r 
                                                = (0x800U 
                                                   & vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w);
                                        }
                                    }
                                }
                            }
                        }
                        if ((0x304U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0x14U))) {
                            __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r 
                                = (0x800U & vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w);
                        }
                    }
                } else if (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_set_w) {
                    if ((0x300U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                    >> 0x14U))) {
                        if ((0x304U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0x14U))) {
                            if ((0x305U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x14U))) {
                                __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r 
                                    = (vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w 
                                       | vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r);
                            }
                            if ((0x305U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))) {
                                    if ((0x342U != 
                                         (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                          >> 0x14U))) {
                                        if ((0x344U 
                                             == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                 >> 0x14U))) {
                                            __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r 
                                                = (
                                                   (0x800U 
                                                    & vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w) 
                                                   | vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r);
                                        }
                                    }
                                }
                            }
                        }
                        if ((0x304U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0x14U))) {
                            __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r 
                                = ((0x800U & vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w) 
                                   | vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r);
                        }
                    }
                } else if (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_clear_w) {
                    if ((0x300U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                    >> 0x14U))) {
                        if ((0x304U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0x14U))) {
                            if ((0x305U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x14U))) {
                                __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r 
                                    = (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r 
                                       & (~ vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w));
                            }
                            if ((0x305U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))) {
                                    if ((0x342U != 
                                         (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                          >> 0x14U))) {
                                        if ((0x344U 
                                             == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                 >> 0x14U))) {
                                            __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r 
                                                = (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r 
                                                   & (~ 
                                                      (0x800U 
                                                       & vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w)));
                                        }
                                    }
                                }
                            }
                        }
                        if ((0x304U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0x14U))) {
                            __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r 
                                = (vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r 
                                   & (~ (0x800U & vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w)));
                        }
                    }
                }
            }
        }
        if ((((IData)(vlSelfRef.tb__DOT__en_leds_w) 
              & (IData)(vlSelfRef.tb__DOT__we_w)) & 
             (0x50000000U == vlSelfRef.tb__DOT__waddr_w))) {
            __Vtemp_1[1U] = ((vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[1U] 
                              & (~ vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[1U])) 
                             | ((vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[1U] 
                                 & vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[1U]) 
                                & (- (IData)((1U & 
                                              (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                               [(0x1fU 
                                                 & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                    >> 0x14U))] 
                                               >> 0xaU))))));
            __Vtemp_1[2U] = ((vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[2U] 
                              & (~ vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[2U])) 
                             | ((vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[2U] 
                                 & vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[2U]) 
                                & (- (IData)((1U & 
                                              (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                               [(0x1fU 
                                                 & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                    >> 0x14U))] 
                                               >> 0xaU))))));
            __Vtemp_1[3U] = ((vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[3U] 
                              & (~ vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[3U])) 
                             | ((vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[3U] 
                                 & vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[3U]) 
                                & (- (IData)((1U & 
                                              (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                               [(0x1fU 
                                                 & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                    >> 0x14U))] 
                                               >> 0xaU))))));
            vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[0U] 
                = ((vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[0U] 
                    & (~ vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[0U])) 
                   | ((vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[0U] 
                       & vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[0U]) 
                      & (- (IData)((1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                          [(0x1fU & 
                                            (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                             >> 0x14U))] 
                                          >> 0xaU))))));
            vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[1U] 
                = __Vtemp_1[1U];
            vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[2U] 
                = __Vtemp_1[2U];
            vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[3U] 
                = __Vtemp_1[3U];
            __Vtemp_7[1U] = ((vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[1U] 
                              & (~ vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[1U])) 
                             | ((vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[1U] 
                                 & vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[1U]) 
                                & (- (IData)((1U & 
                                              (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                               [(0x1fU 
                                                 & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                    >> 0x14U))] 
                                               >> 9U))))));
            __Vtemp_7[2U] = ((vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[2U] 
                              & (~ vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[2U])) 
                             | ((vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[2U] 
                                 & vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[2U]) 
                                & (- (IData)((1U & 
                                              (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                               [(0x1fU 
                                                 & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                    >> 0x14U))] 
                                               >> 9U))))));
            __Vtemp_7[3U] = ((vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[3U] 
                              & (~ vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[3U])) 
                             | ((vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[3U] 
                                 & vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[3U]) 
                                & (- (IData)((1U & 
                                              (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                               [(0x1fU 
                                                 & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                    >> 0x14U))] 
                                               >> 9U))))));
            vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[0U] 
                = ((vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[0U] 
                    & (~ vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[0U])) 
                   | ((vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[0U] 
                       & vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[0U]) 
                      & (- (IData)((1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                          [(0x1fU & 
                                            (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                             >> 0x14U))] 
                                          >> 9U))))));
            vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[1U] 
                = __Vtemp_7[1U];
            vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[2U] 
                = __Vtemp_7[2U];
            vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[3U] 
                = __Vtemp_7[3U];
            __Vtemp_13[1U] = ((vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[1U] 
                               & (~ vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[1U])) 
                              | ((vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[1U] 
                                  & vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[1U]) 
                                 & (- (IData)((1U & 
                                               (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                                [(0x1fU 
                                                  & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                     >> 0x14U))] 
                                                >> 8U))))));
            __Vtemp_13[2U] = ((vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[2U] 
                               & (~ vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[2U])) 
                              | ((vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[2U] 
                                  & vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[2U]) 
                                 & (- (IData)((1U & 
                                               (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                                [(0x1fU 
                                                  & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                     >> 0x14U))] 
                                                >> 8U))))));
            __Vtemp_13[3U] = ((vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[3U] 
                               & (~ vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[3U])) 
                              | ((vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[3U] 
                                  & vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[3U]) 
                                 & (- (IData)((1U & 
                                               (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                                [(0x1fU 
                                                  & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                     >> 0x14U))] 
                                                >> 8U))))));
            vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[0U] 
                = ((vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[0U] 
                    & (~ vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[0U])) 
                   | ((vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[0U] 
                       & vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[0U]) 
                      & (- (IData)((1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                          [(0x1fU & 
                                            (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                             >> 0x14U))] 
                                          >> 8U))))));
            vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[1U] 
                = __Vtemp_13[1U];
            vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[2U] 
                = __Vtemp_13[2U];
            vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[3U] 
                = __Vtemp_13[3U];
        }
        if ((((0x60000000U == vlSelfRef.tb__DOT__waddr_w) 
              & ((0x60000000U <= vlSelfRef.tb__DOT__waddr_w) 
                 & (0x60001000U > vlSelfRef.tb__DOT__waddr_w))) 
             & (IData)(vlSelfRef.tb__DOT__we_w))) {
            vlSelfRef.tb__DOT__seven_seg_lcd_inst__DOT__lcd_content_r 
                = vlSelfRef.tb__DOT__wdata_w;
        }
        if ((((0x70000000U == vlSelfRef.tb__DOT__waddr_w) 
              & (IData)(vlSelfRef.tb__DOT__en_buttons_w)) 
             & (~ (IData)(vlSelfRef.tb__DOT__we_w)))) {
            vlSelfRef.tb__DOT__buttons_rdata_w = (((IData)(vlSelfRef.dip_switches_i) 
                                                   << 0x10U) 
                                                  | (IData)(vlSelfRef.tb__DOT__push_w));
        } else if ((((0x70000004U == vlSelfRef.tb__DOT__waddr_w) 
                     & (IData)(vlSelfRef.tb__DOT__en_buttons_w)) 
                    & (~ (IData)(vlSelfRef.tb__DOT__we_w)))) {
            if ((0U == (3U & (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffeffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x10000U & ((~ (IData)(vlSelfRef.dip_switches_i)) 
                                      << 0x10U)));
            } else if ((1U == (3U & (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r)))) {
                if ((1U & (((IData)(vlSelfRef.dip_switches_i) 
                            & (~ (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x10U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x10000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r)))) {
                if ((1U & (((~ (IData)(vlSelfRef.dip_switches_i)) 
                            & (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x10U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x10000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffeffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x10000U & ((IData)(vlSelfRef.dip_switches_i) 
                                      << 0x10U)));
            }
            if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                              >> 2U)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffdffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x20000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                          >> 1U)) << 0x11U)));
            } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 2U)))) {
                if ((1U & ((((IData)(vlSelfRef.dip_switches_i) 
                             >> 1U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                          >> 1U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x11U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x20000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 2U)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.dip_switches_i) 
                                >> 1U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                           >> 1U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x11U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x20000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffdffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x20000U & ((IData)(vlSelfRef.dip_switches_i) 
                                      << 0x10U)));
            }
            if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                              >> 4U)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffbffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x40000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                          >> 2U)) << 0x12U)));
            } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 4U)))) {
                if ((1U & ((((IData)(vlSelfRef.dip_switches_i) 
                             >> 2U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                          >> 2U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x12U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x40000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 4U)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.dip_switches_i) 
                                >> 2U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                           >> 2U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x12U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x40000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffbffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x40000U & ((IData)(vlSelfRef.dip_switches_i) 
                                      << 0x10U)));
            }
            if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                              >> 6U)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfff7ffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x80000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                          >> 3U)) << 0x13U)));
            } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 6U)))) {
                if ((1U & ((((IData)(vlSelfRef.dip_switches_i) 
                             >> 3U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                          >> 3U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x13U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x80000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 6U)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.dip_switches_i) 
                                >> 3U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                           >> 3U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x13U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x80000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfff7ffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x80000U & ((IData)(vlSelfRef.dip_switches_i) 
                                      << 0x10U)));
            }
            if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                              >> 8U)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffefffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x100000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                           >> 4U)) 
                                       << 0x14U)));
            } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 8U)))) {
                if ((1U & ((((IData)(vlSelfRef.dip_switches_i) 
                             >> 4U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                          >> 4U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x14U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x100000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 8U)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.dip_switches_i) 
                                >> 4U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                           >> 4U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x14U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x100000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffefffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x100000U & ((IData)(vlSelfRef.dip_switches_i) 
                                       << 0x10U)));
            }
            if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                              >> 0xaU)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffdfffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x200000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                           >> 5U)) 
                                       << 0x15U)));
            } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 0xaU)))) {
                if ((1U & ((((IData)(vlSelfRef.dip_switches_i) 
                             >> 5U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                          >> 5U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x15U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x200000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 0xaU)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.dip_switches_i) 
                                >> 5U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                           >> 5U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x15U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x200000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffdfffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x200000U & ((IData)(vlSelfRef.dip_switches_i) 
                                       << 0x10U)));
            }
            if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                              >> 0xcU)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffbfffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x400000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                           >> 6U)) 
                                       << 0x16U)));
            } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 0xcU)))) {
                if ((1U & ((((IData)(vlSelfRef.dip_switches_i) 
                             >> 6U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                          >> 6U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x16U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x400000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 0xcU)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.dip_switches_i) 
                                >> 6U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                           >> 6U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x16U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x400000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffbfffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x400000U & ((IData)(vlSelfRef.dip_switches_i) 
                                       << 0x10U)));
            }
            if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                              >> 0xeU)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xff7fffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x800000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                           >> 7U)) 
                                       << 0x17U)));
            } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 0xeU)))) {
                if ((1U & ((((IData)(vlSelfRef.dip_switches_i) 
                             >> 7U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                          >> 7U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x17U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x800000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                     >> 0xeU)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.dip_switches_i) 
                                >> 7U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                           >> 7U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 0x17U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x800000U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xff7fffffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x800000U & ((IData)(vlSelfRef.dip_switches_i) 
                                       << 0x10U)));
            }
            if ((0U == (3U & vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffffffeU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (1U & (~ (IData)(vlSelfRef.tb__DOT__push_w))));
            } else if ((1U == (3U & vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r))) {
                if ((1U & (((IData)(vlSelfRef.tb__DOT__push_w) 
                            & (~ (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r))) 
                           | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (1U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r))) {
                if ((1U & (((~ (IData)(vlSelfRef.tb__DOT__push_w)) 
                            & (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r)) 
                           | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (1U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffffffeU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (1U & (IData)(vlSelfRef.tb__DOT__push_w)));
            }
            if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                              >> 2U)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffffffdU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (2U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                    >> 1U)) << 1U)));
            } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 2U)))) {
                if ((1U & ((((IData)(vlSelfRef.tb__DOT__push_w) 
                             >> 1U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                          >> 1U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 1U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (2U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 2U)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                >> 1U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                           >> 1U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 1U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (2U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffffffdU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (2U & (IData)(vlSelfRef.tb__DOT__push_w)));
            }
            if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                              >> 4U)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffffffbU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (4U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                    >> 2U)) << 2U)));
            } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 4U)))) {
                if ((1U & ((((IData)(vlSelfRef.tb__DOT__push_w) 
                             >> 2U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                          >> 2U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 2U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (4U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 4U)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                >> 2U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                           >> 2U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 2U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (4U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffffffbU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (4U & (IData)(vlSelfRef.tb__DOT__push_w)));
            }
            if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                              >> 6U)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffffff7U & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (8U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                    >> 3U)) << 3U)));
            } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 6U)))) {
                if ((1U & ((((IData)(vlSelfRef.tb__DOT__push_w) 
                             >> 3U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                          >> 3U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 3U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (8U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 6U)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                >> 3U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                           >> 3U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 3U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (8U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffffff7U & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (8U & (IData)(vlSelfRef.tb__DOT__push_w)));
            }
            if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                              >> 8U)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffffffefU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x10U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                       >> 4U)) << 4U)));
            } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 8U)))) {
                if ((1U & ((((IData)(vlSelfRef.tb__DOT__push_w) 
                             >> 4U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                          >> 4U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 4U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x10U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 8U)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                >> 4U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                           >> 4U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 4U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x10U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffffffefU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x10U & (IData)(vlSelfRef.tb__DOT__push_w)));
            }
            if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                              >> 0xaU)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffffffdfU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x20U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                       >> 5U)) << 5U)));
            } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 0xaU)))) {
                if ((1U & ((((IData)(vlSelfRef.tb__DOT__push_w) 
                             >> 5U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                          >> 5U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 5U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x20U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 0xaU)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                >> 5U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                           >> 5U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 5U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x20U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffffffdfU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x20U & (IData)(vlSelfRef.tb__DOT__push_w)));
            }
            if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                              >> 0xcU)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffffffbfU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x40U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                       >> 6U)) << 6U)));
            } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 0xcU)))) {
                if ((1U & ((((IData)(vlSelfRef.tb__DOT__push_w) 
                             >> 6U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                          >> 6U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 6U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x40U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 0xcU)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                >> 6U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                           >> 6U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 6U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x40U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffffffbfU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x40U & (IData)(vlSelfRef.tb__DOT__push_w)));
            }
            if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                              >> 0xeU)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffffff7fU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x80U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                       >> 7U)) << 7U)));
            } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 0xeU)))) {
                if ((1U & ((((IData)(vlSelfRef.tb__DOT__push_w) 
                             >> 7U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                          >> 7U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 7U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x80U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 0xeU)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                >> 7U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                           >> 7U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 7U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x80U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xffffff7fU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x80U & (IData)(vlSelfRef.tb__DOT__push_w)));
            }
            if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                              >> 0x10U)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffffeffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x100U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                        >> 8U)) << 8U)));
            } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 0x10U)))) {
                if ((1U & ((((IData)(vlSelfRef.tb__DOT__push_w) 
                             >> 8U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                          >> 8U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 8U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x100U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 0x10U)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                >> 8U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                           >> 8U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 8U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x100U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffffeffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x100U & (IData)(vlSelfRef.tb__DOT__push_w)));
            }
            if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                              >> 0x12U)))) {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffffdffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x200U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                        >> 9U)) << 9U)));
            } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 0x12U)))) {
                if ((1U & ((((IData)(vlSelfRef.tb__DOT__push_w) 
                             >> 9U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                          >> 9U))) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 9U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x200U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                     >> 0x12U)))) {
                if ((1U & (((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                >> 9U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                           >> 9U)) 
                           | (vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                              >> 9U)))) {
                    vlSelfRef.tb__DOT__buttons_rdata_w 
                        = (0x200U | vlSelfRef.tb__DOT__buttons_rdata_w);
                }
            } else {
                vlSelfRef.tb__DOT__buttons_rdata_w 
                    = ((0xfffffdffU & vlSelfRef.tb__DOT__buttons_rdata_w) 
                       | (0x200U & (IData)(vlSelfRef.tb__DOT__push_w)));
            }
        } else {
            vlSelfRef.tb__DOT__buttons_rdata_w = 0U;
        }
        if ((0U == (3U & (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffeffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x10000U & ((~ (IData)(vlSelfRef.dip_switches_i)) 
                                  << 0x10U)));
        } else if ((1U == (3U & (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r)))) {
            if ((1U & ((IData)(vlSelfRef.dip_switches_i) 
                       & (~ (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x10000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r)))) {
            if ((1U & ((~ (IData)(vlSelfRef.dip_switches_i)) 
                       & (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x10000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffeffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x10000U & ((IData)(vlSelfRef.dip_switches_i) 
                                  << 0x10U)));
        }
        if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                          >> 2U)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffdffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x20000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                      >> 1U)) << 0x11U)));
        } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 2U)))) {
            if ((1U & (((IData)(vlSelfRef.dip_switches_i) 
                        >> 1U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                     >> 1U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x20000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 2U)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                           >> 1U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                      >> 1U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x20000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffdffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x20000U & ((IData)(vlSelfRef.dip_switches_i) 
                                  << 0x10U)));
        }
        if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                          >> 4U)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffbffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x40000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                      >> 2U)) << 0x12U)));
        } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 4U)))) {
            if ((1U & (((IData)(vlSelfRef.dip_switches_i) 
                        >> 2U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                     >> 2U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x40000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 4U)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                           >> 2U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                      >> 2U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x40000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffbffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x40000U & ((IData)(vlSelfRef.dip_switches_i) 
                                  << 0x10U)));
        }
        if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                          >> 6U)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfff7ffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x80000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                      >> 3U)) << 0x13U)));
        } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 6U)))) {
            if ((1U & (((IData)(vlSelfRef.dip_switches_i) 
                        >> 3U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                     >> 3U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x80000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 6U)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                           >> 3U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                      >> 3U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x80000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfff7ffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x80000U & ((IData)(vlSelfRef.dip_switches_i) 
                                  << 0x10U)));
        }
        if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                          >> 8U)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffefffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x100000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                       >> 4U)) << 0x14U)));
        } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 8U)))) {
            if ((1U & (((IData)(vlSelfRef.dip_switches_i) 
                        >> 4U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                     >> 4U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x100000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 8U)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                           >> 4U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                      >> 4U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x100000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffefffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x100000U & ((IData)(vlSelfRef.dip_switches_i) 
                                   << 0x10U)));
        }
        if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                          >> 0xaU)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffdfffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x200000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                       >> 5U)) << 0x15U)));
        } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 0xaU)))) {
            if ((1U & (((IData)(vlSelfRef.dip_switches_i) 
                        >> 5U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                     >> 5U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x200000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 0xaU)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                           >> 5U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                      >> 5U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x200000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffdfffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x200000U & ((IData)(vlSelfRef.dip_switches_i) 
                                   << 0x10U)));
        }
        if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                          >> 0xcU)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffbfffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x400000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                       >> 6U)) << 0x16U)));
        } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 0xcU)))) {
            if ((1U & (((IData)(vlSelfRef.dip_switches_i) 
                        >> 6U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                     >> 6U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x400000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 0xcU)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                           >> 6U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                      >> 6U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x400000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffbfffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x400000U & ((IData)(vlSelfRef.dip_switches_i) 
                                   << 0x10U)));
        }
        if ((0U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                          >> 0xeU)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xff7fffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x800000U & ((~ ((IData)(vlSelfRef.dip_switches_i) 
                                       >> 7U)) << 0x17U)));
        } else if ((1U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 0xeU)))) {
            if ((IData)((((IData)(vlSelfRef.dip_switches_i) 
                          >> 7U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                       >> 7U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x800000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r) 
                                 >> 0xeU)))) {
            if ((IData)(((~ ((IData)(vlSelfRef.dip_switches_i) 
                             >> 7U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r) 
                                        >> 7U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x800000U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xff7fffffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x800000U & ((IData)(vlSelfRef.dip_switches_i) 
                                   << 0x10U)));
        }
        if ((0U == (3U & vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffffffeU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (1U & (~ (IData)(vlSelfRef.tb__DOT__push_w))));
        } else if ((1U == (3U & vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r))) {
            if ((1U & ((IData)(vlSelfRef.tb__DOT__push_w) 
                       & (~ (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (1U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r))) {
            if ((1U & ((~ (IData)(vlSelfRef.tb__DOT__push_w)) 
                       & (IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (1U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffffffeU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (1U & (IData)(vlSelfRef.tb__DOT__push_w)));
        }
        if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                          >> 2U)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffffffdU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (2U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                >> 1U)) << 1U)));
        } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 2U)))) {
            if ((1U & (((IData)(vlSelfRef.tb__DOT__push_w) 
                        >> 1U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                     >> 1U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (2U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 2U)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                           >> 1U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                      >> 1U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (2U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffffffdU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (2U & (IData)(vlSelfRef.tb__DOT__push_w)));
        }
        if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                          >> 4U)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffffffbU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (4U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                >> 2U)) << 2U)));
        } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 4U)))) {
            if ((1U & (((IData)(vlSelfRef.tb__DOT__push_w) 
                        >> 2U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                     >> 2U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (4U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 4U)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                           >> 2U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                      >> 2U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (4U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffffffbU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (4U & (IData)(vlSelfRef.tb__DOT__push_w)));
        }
        if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                          >> 6U)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffffff7U & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (8U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                >> 3U)) << 3U)));
        } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 6U)))) {
            if ((1U & (((IData)(vlSelfRef.tb__DOT__push_w) 
                        >> 3U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                     >> 3U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (8U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 6U)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                           >> 3U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                      >> 3U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (8U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffffff7U & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (8U & (IData)(vlSelfRef.tb__DOT__push_w)));
        }
        if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                          >> 8U)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffffffefU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x10U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                   >> 4U)) << 4U)));
        } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 8U)))) {
            if ((1U & (((IData)(vlSelfRef.tb__DOT__push_w) 
                        >> 4U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                     >> 4U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x10U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 8U)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                           >> 4U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                      >> 4U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x10U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffffffefU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x10U & (IData)(vlSelfRef.tb__DOT__push_w)));
        }
        if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                          >> 0xaU)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffffffdfU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x20U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                   >> 5U)) << 5U)));
        } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 0xaU)))) {
            if ((1U & (((IData)(vlSelfRef.tb__DOT__push_w) 
                        >> 5U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                     >> 5U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x20U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 0xaU)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                           >> 5U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                      >> 5U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x20U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffffffdfU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x20U & (IData)(vlSelfRef.tb__DOT__push_w)));
        }
        if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                          >> 0xcU)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffffffbfU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x40U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                   >> 6U)) << 6U)));
        } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 0xcU)))) {
            if ((1U & (((IData)(vlSelfRef.tb__DOT__push_w) 
                        >> 6U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                     >> 6U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x40U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 0xcU)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                           >> 6U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                      >> 6U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x40U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffffffbfU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x40U & (IData)(vlSelfRef.tb__DOT__push_w)));
        }
        if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                          >> 0xeU)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffffff7fU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x80U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                   >> 7U)) << 7U)));
        } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 0xeU)))) {
            if ((1U & (((IData)(vlSelfRef.tb__DOT__push_w) 
                        >> 7U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                     >> 7U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x80U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 0xeU)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                           >> 7U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                      >> 7U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x80U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xffffff7fU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x80U & (IData)(vlSelfRef.tb__DOT__push_w)));
        }
        if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                          >> 0x10U)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffffeffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x100U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                    >> 8U)) << 8U)));
        } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 0x10U)))) {
            if ((1U & (((IData)(vlSelfRef.tb__DOT__push_w) 
                        >> 8U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                     >> 8U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x100U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 0x10U)))) {
            if ((1U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                           >> 8U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                      >> 8U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x100U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffffeffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x100U & (IData)(vlSelfRef.tb__DOT__push_w)));
        }
        if ((0U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                          >> 0x12U)))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffffdffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x200U & ((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                                    >> 9U)) << 9U)));
        } else if ((1U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 0x12U)))) {
            if ((IData)((((IData)(vlSelfRef.tb__DOT__push_w) 
                          >> 9U) & (~ ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                       >> 9U))))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x200U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else if ((2U == (3U & (vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                                 >> 0x12U)))) {
            if ((IData)(((~ ((IData)(vlSelfRef.tb__DOT__push_w) 
                             >> 9U)) & ((IData)(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r) 
                                        >> 9U)))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                    = (0x200U | vlSelfRef.tb__DOT__buttons_inst__DOT__src_r);
            }
        } else {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r 
                = ((0xfffffdffU & vlSelfRef.tb__DOT__buttons_inst__DOT__src_r) 
                   | (0x200U & (IData)(vlSelfRef.tb__DOT__push_w)));
        }
        if (((((0x70000004U == vlSelfRef.tb__DOT__waddr_w) 
               & (IData)(vlSelfRef.tb__DOT__en_buttons_w)) 
              & (IData)(vlSelfRef.tb__DOT__we_w)) & 
             (0U == vlSelfRef.tb__DOT__wdata_w))) {
            vlSelfRef.tb__DOT__buttons_inst__DOT__src_r = 0U;
        }
        vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r 
            = vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r;
        vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r 
            = vlSelfRef.dip_switches_i;
        vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r 
            = vlSelfRef.tb__DOT__push_w;
        if ((1U & (~ ((((0x70000004U == vlSelfRef.tb__DOT__waddr_w) 
                        & (IData)(vlSelfRef.tb__DOT__en_buttons_w)) 
                       & (IData)(vlSelfRef.tb__DOT__we_w)) 
                      & (0U == vlSelfRef.tb__DOT__wdata_w))))) {
            if ((1U & (~ (((0x70000008U == vlSelfRef.tb__DOT__waddr_w) 
                           & (IData)(vlSelfRef.tb__DOT__en_buttons_w)) 
                          & (IData)(vlSelfRef.tb__DOT__we_w))))) {
                if ((((0x7000000cU == vlSelfRef.tb__DOT__waddr_w) 
                      & (IData)(vlSelfRef.tb__DOT__en_buttons_w)) 
                     & (IData)(vlSelfRef.tb__DOT__we_w))) {
                    vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r 
                        = (0xffffU & vlSelfRef.tb__DOT__wdata_w);
                }
            }
            if ((((0x70000008U == vlSelfRef.tb__DOT__waddr_w) 
                  & (IData)(vlSelfRef.tb__DOT__en_buttons_w)) 
                 & (IData)(vlSelfRef.tb__DOT__we_w))) {
                vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r 
                    = (0xfffffU & vlSelfRef.tb__DOT__wdata_w);
            }
        }
    } else {
        __Vdly__tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r = 0x80000000U;
        __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r = 0U;
        __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r = 0U;
        __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r = 0U;
        __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r = 0U;
        __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r = 0x1800U;
        __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r = 0U;
        vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[0U] = 0U;
        vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[1U] = 0U;
        vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[2U] = 0U;
        vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[3U] = 0U;
        vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[0U] = 0U;
        vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[1U] = 0U;
        vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[2U] = 0U;
        vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[3U] = 0U;
        vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[0U] = 0U;
        vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[1U] = 0U;
        vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[2U] = 0U;
        vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[3U] = 0U;
        vlSelfRef.tb__DOT__seven_seg_lcd_inst__DOT__lcd_content_r = 0U;
        vlSelfRef.tb__DOT__buttons_inst__DOT__src_r = 0U;
        vlSelfRef.tb__DOT__buttons_rdata_w = 0U;
        vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r = 0U;
        vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__pc_r = 0x80000000U;
        vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r = 0U;
        vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r = 0U;
        vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r = 0xffffU;
        vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r = 0xfffffU;
    }
    if (((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_we_w) 
         & (0U != (0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 7U))))) {
        __VdlyVal__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0 
            = ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_csr_w)
                ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_csr_w)
                    ? ((0x300U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                   >> 0x14U)) ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r
                        : ((0x304U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                       >> 0x14U)) ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r
                            : ((0x305U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                           >> 0x14U))
                                ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r
                                : ((0x341U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                               >> 0x14U))
                                    ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r
                                    : ((0x342U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                   >> 0x14U))
                                        ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r
                                        : ((0x344U 
                                            == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))
                                            ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r
                                            : 0U))))))
                    : 0U) : ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w)
                              ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w)
                                  ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                      ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                          ? vlSelfRef.tb__DOT__mux_out_w
                                          : 0U) : vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r)
                                  : 0U) : ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                            ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                                ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                                : 0U)
                                            : vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w)));
        __VdlyDim0__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0 
            = (0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                        >> 7U));
        __VdlySet__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0 = 1U;
    }
    vlSelfRef.tb__DOT__mem_rdata_w = (((~ (IData)(vlSelfRef.tb__DOT__we_w)) 
                                       & (IData)(vlSelfRef.tb__DOT__en_ram_w))
                                       ? vlSelfRef.tb__DOT__u_mem__DOT__mem_r
                                      [(0x7ffffffU 
                                        & (vlSelfRef.tb__DOT__waddr_w 
                                           >> 2U))]
                                       : 0U);
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r 
        = __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r 
        = __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r 
        = __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
        = __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r 
        = __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r 
        = __Vdly__tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r;
    if (__VdlySet__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0) {
        vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[__VdlyDim0__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0] 
            = __VdlyVal__tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r__v0;
    }
    if (__VdlySet__tb__DOT__u_mem__DOT__mem_r__v0) {
        vlSelfRef.tb__DOT__u_mem__DOT__mem_r[__VdlyDim0__tb__DOT__u_mem__DOT__mem_r__v0] 
            = __VdlyVal__tb__DOT__u_mem__DOT__mem_r__v0;
    }
    vlSelfRef.led_b_o[0U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[0U];
    vlSelfRef.led_b_o[1U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[1U];
    vlSelfRef.led_b_o[2U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[2U];
    vlSelfRef.led_b_o[3U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[3U];
    vlSelfRef.led_g_o[0U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[0U];
    vlSelfRef.led_g_o[1U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[1U];
    vlSelfRef.led_g_o[2U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[2U];
    vlSelfRef.led_g_o[3U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[3U];
    vlSelfRef.led_r_o[0U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[0U];
    vlSelfRef.led_r_o[1U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[1U];
    vlSelfRef.led_r_o[2U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[2U];
    vlSelfRef.led_r_o[3U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[3U];
    vlSelfRef.tb__DOT__cpu_inst__DOT__ipending_w = 
        (1U & ((vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
                >> 3U) & ((vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r 
                           & vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r) 
                          >> 0xbU)));
    if (vlSelfRef.tb__DOT__cpu_inst__DOT__ir_en_w) {
        vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
            = vlSelfRef.tb__DOT__mux_out_w;
    }
    vlSelfRef.sevensegment_1_o = (0xffU & vlSelfRef.tb__DOT__seven_seg_lcd_inst__DOT__lcd_content_r);
    vlSelfRef.sevensegment_2_o = (0xffU & (vlSelfRef.tb__DOT__seven_seg_lcd_inst__DOT__lcd_content_r 
                                           >> 8U));
    vlSelfRef.sevensegment_3_o = (0xffU & (vlSelfRef.tb__DOT__seven_seg_lcd_inst__DOT__lcd_content_r 
                                           >> 0x10U));
    vlSelfRef.sevensegment_4_o = (vlSelfRef.tb__DOT__seven_seg_lcd_inst__DOT__lcd_content_r 
                                  >> 0x18U);
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_mepc_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_csr_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_mret_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_alu_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_add_imm_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_pc_base_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__rf_we_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__branch_op_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__cont_pc_en_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_addr_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_b_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r 
        = __Vdly__tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r;
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_mtvec_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_interrupt_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__ir_en_w = 0U;
    vlSelfRef.tb__DOT__we_w = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                  >> 3U)))) {
        if ((4U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
            if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__branch_op_w = 1U;
                    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_b_w = 1U;
                }
            }
            if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb__DOT__we_w = 1U;
                }
            }
        } else if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
            if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                vlSelfRef.tb__DOT__cpu_inst__DOT__sel_b_w = 1U;
            }
        }
        if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                    if (vlSelfRef.tb__DOT__cpu_inst__DOT__ipending_w) {
                        vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_mtvec_w = 1U;
                        vlSelfRef.tb__DOT__cpu_inst__DOT__csr_interrupt_w = 1U;
                    }
                    if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__ipending_w)))) {
                        vlSelfRef.tb__DOT__cpu_inst__DOT__ir_en_w = 1U;
                    }
                }
            }
        }
    }
    if ((8U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
        if ((4U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
            if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_mepc_w = 1U;
                    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_mret_w = 1U;
                }
                if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_csr_w = 1U;
                    vlSelfRef.tb__DOT__cpu_inst__DOT__rf_we_w = 1U;
                }
            } else if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                vlSelfRef.tb__DOT__cpu_inst__DOT__rf_we_w = 1U;
            }
            if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_alu_w = 1U;
                    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_w = 1U;
                }
            }
        } else {
            if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__rf_we_w = 1U;
                }
            } else if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                vlSelfRef.tb__DOT__cpu_inst__DOT__rf_we_w = 1U;
            }
            if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_w = 1U;
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_add_imm_w = 1U;
                    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_pc_base_w = 1U;
                }
            }
            if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w = 1U;
                }
            }
        }
    } else if ((4U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
        if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
            if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                vlSelfRef.tb__DOT__cpu_inst__DOT__pc_add_imm_w = 1U;
                vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_pc_base_w = 1U;
            }
            if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                vlSelfRef.tb__DOT__cpu_inst__DOT__rf_we_w = 1U;
            }
        } else if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
            vlSelfRef.tb__DOT__cpu_inst__DOT__rf_we_w = 1U;
        }
    } else if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
        if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
            vlSelfRef.tb__DOT__cpu_inst__DOT__rf_we_w = 1U;
        }
    }
    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w 
        = ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w) 
           | (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_w));
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_plus_offset_w 
        = ((IData)(4U) + vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r);
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_clear_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_set_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_we_w = 0U;
    vlSelfRef.tb__DOT__wdata_w = vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
        [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                   >> 0x14U))];
    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w = 0U;
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80 
        = (1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 0x10U));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79 
        = (1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 0x11U));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78 
        = (1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 0x12U));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77 
        = (1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 0x13U));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76 
        = (1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 0x14U));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75 
        = (1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 0x15U));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74 
        = (1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 0x16U));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73 
        = (1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 0x17U));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72 
        = (1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 0x18U));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71 
        = (1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 0x19U));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70 
        = (1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 0x1aU));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69 
        = (1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 0x1bU));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81 
        = (7U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                            >> 0x14U))] >> 8U));
    vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w = vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
        [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                   >> 0xfU))];
    tb__DOT__cpu_inst__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5 
        = ((2U == (7U & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                         >> 0xcU))) | (3U == (7U & 
                                              (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                               >> 0xcU))));
    vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__imm_i_w 
        = (((- (IData)((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                        >> 0x1fU))) << 0xcU) | (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U));
    vlSelfRef.tb__DOT__leds_inst__DOT__row_w = (0xfU 
                                                & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                                   [
                                                   (0x1fU 
                                                    & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                       >> 0x14U))] 
                                                   >> 4U));
    vlSelfRef.tb__DOT__leds_inst__DOT__col_w = (0xfU 
                                                & vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                                [(0x1fU 
                                                  & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                     >> 0x14U))]);
    vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w = ((
                                                   (0x33U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)) 
                                                   || (0x13U 
                                                       == 
                                                       (0x7fU 
                                                        & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)))
                                                   ? 
                                                  ((((IData)(tb__DOT__cpu_inst__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5)
                                                      ? 1U
                                                      : 
                                                     (((4U 
                                                        == 
                                                        (7U 
                                                         & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                            >> 0xcU))) 
                                                       | ((6U 
                                                           == 
                                                           (7U 
                                                            & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                               >> 0xcU))) 
                                                          | (7U 
                                                             == 
                                                             (7U 
                                                              & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                                 >> 0xcU)))))
                                                       ? 2U
                                                       : 
                                                      (((1U 
                                                         == 
                                                         (7U 
                                                          & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                             >> 0xcU))) 
                                                        | (5U 
                                                           == 
                                                           (7U 
                                                            & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                               >> 0xcU))))
                                                        ? 3U
                                                        : 0U))) 
                                                    << 4U) 
                                                   | ((((IData)(
                                                                (0x40000033U 
                                                                 == 
                                                                 (0x4000707fU 
                                                                  & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w))) 
                                                        | ((IData)(
                                                                   (0x40005000U 
                                                                    == 
                                                                    (0x40007000U 
                                                                     & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w))) 
                                                           | (IData)(tb__DOT__cpu_inst__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5))) 
                                                       << 3U) 
                                                      | ((2U 
                                                          == 
                                                          (7U 
                                                           & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                              >> 0xcU)))
                                                          ? 4U
                                                          : 
                                                         ((3U 
                                                           == 
                                                           (7U 
                                                            & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                               >> 0xcU)))
                                                           ? 6U
                                                           : 
                                                          (7U 
                                                           & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                              >> 0xcU))))))
                                                   : 
                                                  ((0x63U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w))
                                                    ? 
                                                   (0x18U 
                                                    | (7U 
                                                       & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                          >> 0xcU)))
                                                    : 0U));
    vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w = 0U;
    if ((8U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
        if ((4U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
            if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__cont_pc_en_w = 1U;
                }
                if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                    if ((0x4000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)) {
                        if ((0x2000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)) {
                            if ((0x1000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)) {
                                vlSelfRef.tb__DOT__cpu_inst__DOT__csr_clear_w = 1U;
                                vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w 
                                    = (0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0xfU));
                            } else {
                                vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w 
                                    = (0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0xfU));
                            }
                            if ((1U & (~ (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                          >> 0xcU)))) {
                                vlSelfRef.tb__DOT__cpu_inst__DOT__csr_set_w = 1U;
                            }
                            vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w = 1U;
                        } else if ((0x1000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)) {
                            vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w = 1U;
                            vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w 
                                = (0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0xfU));
                        }
                        if ((1U & (~ (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                      >> 0xdU)))) {
                            if ((0x1000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)) {
                                vlSelfRef.tb__DOT__cpu_inst__DOT__csr_we_w = 1U;
                            }
                        }
                    } else {
                        if ((0x2000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)) {
                            if ((0x1000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)) {
                                vlSelfRef.tb__DOT__cpu_inst__DOT__csr_clear_w = 1U;
                            }
                            if ((1U & (~ (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                          >> 0xcU)))) {
                                vlSelfRef.tb__DOT__cpu_inst__DOT__csr_set_w = 1U;
                            }
                        }
                        if ((1U & (~ (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                      >> 0xdU)))) {
                            if ((0x1000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)) {
                                vlSelfRef.tb__DOT__cpu_inst__DOT__csr_we_w = 1U;
                            }
                        }
                    }
                    vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r = 1U;
                } else {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r = 0U;
                }
            } else {
                if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__cont_pc_en_w = 1U;
                    vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w 
                        = vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__imm_i_w;
                }
                vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r = 0U;
            }
        } else {
            if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__cont_pc_en_w = 1U;
                }
            }
            if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r 
                    = ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))
                        ? 0U : 0xbU);
                vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w 
                    = vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__imm_i_w;
            } else {
                vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r 
                    = ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))
                        ? 9U : 0U);
                if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w 
                        = (((- (IData)((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0x1fU))) 
                            << 0x14U) | ((0xff000U 
                                          & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w) 
                                         | ((0x800U 
                                             & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 9U)) 
                                            | (0x7feU 
                                               & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                  >> 0x14U)))));
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                vlSelfRef.tb__DOT__cpu_inst__DOT__sel_addr_w = 1U;
            }
        }
    } else {
        if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__cont_pc_en_w = 1U;
                }
            }
        }
        if ((4U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
            if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_addr_w = 1U;
                }
            }
            if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r = 1U;
                    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w = 1U;
                    vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w 
                        = (0xfffff000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w);
                } else {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r = 0U;
                    vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w 
                        = (((- (IData)((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0x1fU))) 
                            << 0xcU) | ((0x800U & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                   << 4U)) 
                                        | ((0x7e0U 
                                            & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                               >> 0x14U)) 
                                           | (0x1eU 
                                              & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                 >> 7U)))));
                }
            } else if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r = 0U;
                vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w 
                    = (((- (IData)((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                    >> 0x1fU))) << 0xcU) 
                       | ((0xfe0U & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                     >> 0x14U)) | (0x1fU 
                                                   & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                      >> 7U))));
            } else {
                vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r = 1U;
                vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w 
                    = vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__imm_i_w;
            }
        } else {
            vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r 
                = ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))
                    ? ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))
                        ? 1U : ((0x40U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                 ? ((0x20U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                     ? ((0x10U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                         ? ((8U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                             ? 0U : 
                                            ((4U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                              ? 0U : 
                                             ((2U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                               ? ((1U 
                                                   & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                   ? 
                                                  ((IData)(
                                                           (0x100000U 
                                                            == 
                                                            (0xfff07000U 
                                                             & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)))
                                                    ? 9U
                                                    : 
                                                   ((IData)(
                                                            (0x30200000U 
                                                             == 
                                                             (0xfff07000U 
                                                              & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)))
                                                     ? 0xeU
                                                     : 0xfU))
                                                   : 0U)
                                               : 0U)))
                                         : ((8U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                             ? ((4U 
                                                 & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                 ? 
                                                ((2U 
                                                  & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                  ? 
                                                 ((1U 
                                                   & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                   ? 8U
                                                   : 0U)
                                                  : 0U)
                                                 : 0U)
                                             : ((4U 
                                                 & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                 ? 
                                                ((2U 
                                                  & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                  ? 
                                                 ((1U 
                                                   & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                   ? 0xcU
                                                   : 0U)
                                                  : 0U)
                                                 : 
                                                ((2U 
                                                  & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                  ? 
                                                 ((1U 
                                                   & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                   ? 6U
                                                   : 0U)
                                                  : 0U))))
                                     : 0U) : ((0x20U 
                                               & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                               ? ((0x10U 
                                                   & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                   ? 
                                                  ((8U 
                                                    & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                     ? 
                                                    ((2U 
                                                      & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                      ? 
                                                     ((1U 
                                                       & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                       ? 7U
                                                       : 0U)
                                                      : 0U)
                                                     : 
                                                    ((2U 
                                                      & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                      ? 
                                                     ((1U 
                                                       & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                       ? 3U
                                                       : 0U)
                                                      : 0U)))
                                                   : 
                                                  ((8U 
                                                    & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                      ? 
                                                     ((1U 
                                                       & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                       ? 5U
                                                       : 0U)
                                                      : 0U))))
                                               : ((0x10U 
                                                   & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                   ? 
                                                  ((8U 
                                                    & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                      ? 
                                                     ((1U 
                                                       & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                       ? 4U
                                                       : 0U)
                                                      : 0U)))
                                                   : 
                                                  ((8U 
                                                    & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                      ? 
                                                     ((1U 
                                                       & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                                       ? 0xaU
                                                       : 0U)
                                                      : 0U)))))))
                    : ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))
                        ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__ipending_w)
                            ? 0U : 2U) : 1U));
        }
    }
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           | (0U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           | (1U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           | (2U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           | (3U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           | (4U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           | (5U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           | (6U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           | (7U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           | (8U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           | (9U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           | (0U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           | (1U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           | (2U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           | (3U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           | (4U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           | (5U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           | (6U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           | (7U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           | (8U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           | (9U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           | (0xaU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40 
        = ((0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           | (0xbU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6 
        = ((0U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7 
        = ((0U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11 
        = ((1U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14 
        = ((2U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17 
        = ((3U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20 
        = ((4U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23 
        = ((5U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26 
        = ((6U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29 
        = ((7U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32 
        = ((8U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35 
        = ((9U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38 
        = ((0xaU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41 
        = ((0xbU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44 
        = ((1U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47 
        = ((2U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50 
        = ((3U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53 
        = ((4U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56 
        = ((5U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59 
        = ((6U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62 
        = ((7U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65 
        = ((8U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68 
        = ((9U == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__row_w)) 
           & (0xfU == (IData)(vlSelfRef.tb__DOT__leds_inst__DOT__col_w)));
    vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w = ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                                    ? 
                                                   ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                                     ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                                     : 0U)
                                                    : vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w);
    vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w = ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_b_w)
                                                 ? 
                                                ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_b_w)
                                                  ? 
                                                 vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                                 [(0x1fU 
                                                   & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                      >> 0x14U))]
                                                  : 0U)
                                                 : vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w);
    __Vtemp_19[0U] = (IData)((((QData)((IData)(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                 : 
                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                  : 
                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                               << 0x3fU) | (((QData)((IData)(
                                                             ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                               : 
                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                : 
                                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                             << 0x3eU) 
                                            | (((QData)((IData)(
                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                  : 
                                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                   : 
                                                                  ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                << 0x3dU) 
                                               | (((QData)((IData)(
                                                                   ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                     : 
                                                                    ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))) 
                                                   << 0x3cU) 
                                                  | (((QData)((IData)(
                                                                      ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                        ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                        : 
                                                                       ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                         : 
                                                                        ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                                                          : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                      << 0x3bU) 
                                                     | (((QData)((IData)(
                                                                         ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                           : 
                                                                          ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                                                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                            : 
                                                                           ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                                                             : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                         << 0x3aU) 
                                                        | (((QData)((IData)(
                                                                            ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                              : 
                                                                             ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                               : 
                                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                                                : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                            << 0x39U) 
                                                           | (((QData)((IData)(
                                                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                               << 0x38U) 
                                                              | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                  << 0x37U) 
                                                                 | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                     << 0x36U) 
                                                                    | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                        << 0x35U) 
                                                                       | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                           << 0x34U) 
                                                                          | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                              << 0x33U) 
                                                                             | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x32U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x1fU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x1eU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x1dU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x1cU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x1bU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x1aU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x19U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))) 
                                                                                << 0x18U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x17U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x16U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x15U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x14U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x13U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x12U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x11U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x10U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0xfU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0xeU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0xdU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))) 
                                                                                << 0xcU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0xbU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0xaU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 9U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 8U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 7U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 6U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 5U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 4U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 3U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 2U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
    __Vtemp_19[1U] = (IData)(((((QData)((IData)(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                  : 
                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                   : 
                                                  ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                << 0x3fU) | (((QData)((IData)(
                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                : 
                                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                 : 
                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                              << 0x3eU) 
                                             | (((QData)((IData)(
                                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                   : 
                                                                  ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                    : 
                                                                   ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                 << 0x3dU) 
                                                | (((QData)((IData)(
                                                                    ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                      : 
                                                                     ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                                                       ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                       : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))) 
                                                    << 0x3cU) 
                                                   | (((QData)((IData)(
                                                                       ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                         : 
                                                                        ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                          : 
                                                                         ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                                                           : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                       << 0x3bU) 
                                                      | (((QData)((IData)(
                                                                          ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                            : 
                                                                           ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                                                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                             : 
                                                                            ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                                                              : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                          << 0x3aU) 
                                                         | (((QData)((IData)(
                                                                             ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                               : 
                                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                                                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                : 
                                                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                             << 0x39U) 
                                                            | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                << 0x38U) 
                                                               | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                   << 0x37U) 
                                                                  | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                      << 0x36U) 
                                                                     | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                         << 0x35U) 
                                                                        | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                            << 0x34U) 
                                                                           | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                               << 0x33U) 
                                                                              | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x32U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x1fU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x1eU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x1dU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x1cU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x1bU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x1aU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x19U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))) 
                                                                                << 0x18U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x17U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x16U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x15U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x14U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x13U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x12U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x11U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0x10U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0xfU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0xeU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0xdU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))) 
                                                                                << 0xcU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0xbU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 0xaU) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 9U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 8U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 7U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 6U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 5U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 4U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 3U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 2U) 
                                                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) 
                              >> 0x20U));
    __Vtemp_25[2U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                         : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                       << 6U) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                    : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                        ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                        : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                            : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                  << 5U) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                               : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                   : 
                                                  ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                             << 4U) 
                                            | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                  : 
                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                   : 
                                                  ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                << 3U) 
                                               | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                     : 
                                                    ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                      : 
                                                     ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                                       ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                       : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                   << 2U) 
                                                  | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                        ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                        : 
                                                       ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                         : 
                                                        ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                          : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                      << 1U) 
                                                     | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                         : 
                                                        ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                          : 
                                                         ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                           : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))))))));
    __Vtemp_32[2U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                         : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                       << 0xdU) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                      : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                          : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                              : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                    << 0xcU) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                   : 
                                                  ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                    : 
                                                   ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                 << 0xbU) 
                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                      : 
                                                     ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                       ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                       : 
                                                      ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                                        ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                        : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                    << 0xaU) 
                                                   | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                         : 
                                                        ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                          : 
                                                         ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                           : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                       << 9U) 
                                                      | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                            : 
                                                           ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                             : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))) 
                                                          << 8U) 
                                                         | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                               : 
                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                                : 
                                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                             << 7U) 
                                                            | __Vtemp_25[2U])))))));
    __Vtemp_39[2U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                         : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                             : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))) 
                       << 0x14U) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                       ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                       : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                               : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                     << 0x13U) | ((
                                                   ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                     : 
                                                    ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                      : 
                                                     ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                                       ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                                       : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                   << 0x12U) 
                                                  | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                        ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                        : 
                                                       ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                         : 
                                                        ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                          : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                      << 0x11U) 
                                                     | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                           : 
                                                          ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                            : 
                                                           ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                             : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                         << 0x10U) 
                                                        | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                              : 
                                                             ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                               : 
                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                            << 0xfU) 
                                                           | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                 : 
                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                                  : 
                                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                               << 0xeU) 
                                                              | __Vtemp_32[2U])))))));
    __Vtemp_46[2U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                         : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                       << 0x1bU) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                       ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                       : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                               : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                     << 0x1aU) | ((
                                                   ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                     : 
                                                    ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                      : 
                                                     ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                                       ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                       : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                   << 0x19U) 
                                                  | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                        ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                        : 
                                                       ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                         : 
                                                        ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                          : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                      << 0x18U) 
                                                     | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                           : 
                                                          ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                            : 
                                                           ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                             : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                         << 0x17U) 
                                                        | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                              : 
                                                             ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                               : 
                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                            << 0x16U) 
                                                           | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                 : 
                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                  : 
                                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                               << 0x15U) 
                                                              | __Vtemp_39[2U])))))));
    __Vtemp_57[3U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                         : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                       << 6U) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                    : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                        ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                        : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                            : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                  << 5U) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                               : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                   : 
                                                  ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                             << 4U) 
                                            | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                  : 
                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                   : 
                                                  ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                << 3U) 
                                               | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                     : 
                                                    ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                      : 
                                                     ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                                       ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                       : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                   << 2U) 
                                                  | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                        ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                        : 
                                                       ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                         : 
                                                        ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                                          : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                      << 1U) 
                                                     | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                         : 
                                                        ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                          : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))))))));
    __Vtemp_64[3U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                         : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                       << 0xdU) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                      : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                          : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))) 
                                    << 0xcU) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                   : 
                                                  ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                    : 
                                                   ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                 << 0xbU) 
                                                | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                      : 
                                                     ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                                       ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                       : 
                                                      ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                                        ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                                        : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                    << 0xaU) 
                                                   | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                         : 
                                                        ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                          : 
                                                         ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                           : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                       << 9U) 
                                                      | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                            : 
                                                           ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                             : 
                                                            ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                              : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                          << 8U) 
                                                         | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                               : 
                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                                : 
                                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                             << 7U) 
                                                            | __Vtemp_57[3U])))))));
    __Vtemp_71[3U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                         : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                       << 0x14U) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                       ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                       : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                               : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                     << 0x13U) | ((
                                                   ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                     : 
                                                    ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                      : 
                                                     ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                                       ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                                       : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                   << 0x12U) 
                                                  | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                        ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                        : 
                                                       ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                         : 
                                                        ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                                          : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                      << 0x11U) 
                                                     | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                           : 
                                                          ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                            : 
                                                           ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                                             : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                         << 0x10U) 
                                                        | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                              : 
                                                             ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                               : 
                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                                                : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                            << 0xfU) 
                                                           | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                                 : 
                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                                  : 
                                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                                               << 0xeU) 
                                                              | __Vtemp_64[3U])))))));
    vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[0U] 
        = __Vtemp_19[0U];
    vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[1U] 
        = __Vtemp_19[1U];
    vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[2U] 
        = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
            << 0x1fU) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                          << 0x1eU) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                          : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                        << 0x1dU) | 
                                       ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                               : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                         << 0x1cU) 
                                        | __Vtemp_46[2U]))));
    vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[3U] 
        = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
            << 0x17U) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                          << 0x16U) | ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                          ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                          : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))) 
                                        << 0x15U) | 
                                       __Vtemp_71[3U])));
    __Vtemp_74[0U] = (IData)((((QData)((IData)((0U 
                                                != 
                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                 & (- (IData)(
                                                              (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                               | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                  | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))))) 
                               << 0x3fU) | (((QData)((IData)(
                                                             (0U 
                                                              != 
                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                               & (- (IData)(
                                                                            (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))))) 
                                             << 0x3eU) 
                                            | (((QData)((IData)(
                                                                (0U 
                                                                 != 
                                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                  & (- (IData)(
                                                                               (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))))) 
                                                << 0x3dU) 
                                               | (((QData)((IData)(
                                                                   (0U 
                                                                    != 
                                                                    ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                     & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))))) 
                                                   << 0x3cU) 
                                                  | (((QData)((IData)(
                                                                      (0U 
                                                                       != 
                                                                       ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                        & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                      << 0x3bU) 
                                                     | (((QData)((IData)(
                                                                         (0U 
                                                                          != 
                                                                          ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                           & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                         << 0x3aU) 
                                                        | (((QData)((IData)(
                                                                            (0U 
                                                                             != 
                                                                             ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                              & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                            << 0x39U) 
                                                           | (((QData)((IData)(
                                                                               (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                               << 0x38U) 
                                                              | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                  << 0x37U) 
                                                                 | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                     << 0x36U) 
                                                                    | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                        << 0x35U) 
                                                                       | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                           << 0x34U) 
                                                                          | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                              << 0x33U) 
                                                                             | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                                << 0x32U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x1fU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x1eU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x1dU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x1cU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x1bU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x1aU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x19U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x18U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x17U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x16U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x15U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x14U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x13U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x12U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x11U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x10U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0xfU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0xeU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0xdU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0xcU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 0xbU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 0xaU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 9U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 8U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 7U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 6U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 5U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 4U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 3U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 2U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 1U) 
                                                                                | (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
    __Vtemp_74[1U] = (IData)(((((QData)((IData)((0U 
                                                 != 
                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                  & (- (IData)(
                                                               (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))))) 
                                << 0x3fU) | (((QData)((IData)(
                                                              (0U 
                                                               != 
                                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                & (- (IData)(
                                                                             (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                               & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                              | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))))) 
                                              << 0x3eU) 
                                             | (((QData)((IData)(
                                                                 (0U 
                                                                  != 
                                                                  ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                   & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))))) 
                                                 << 0x3dU) 
                                                | (((QData)((IData)(
                                                                    (0U 
                                                                     != 
                                                                     ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                      & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))))) 
                                                    << 0x3cU) 
                                                   | (((QData)((IData)(
                                                                       (0U 
                                                                        != 
                                                                        ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                         & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                       << 0x3bU) 
                                                      | (((QData)((IData)(
                                                                          (0U 
                                                                           != 
                                                                           ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                            & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                          << 0x3aU) 
                                                         | (((QData)((IData)(
                                                                             (0U 
                                                                              != 
                                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                               & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                             << 0x39U) 
                                                            | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                << 0x38U) 
                                                               | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                   << 0x37U) 
                                                                  | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                      << 0x36U) 
                                                                     | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                         << 0x35U) 
                                                                        | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                            << 0x34U) 
                                                                           | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                               << 0x33U) 
                                                                              | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                                << 0x32U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x1fU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x1eU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x1dU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x1cU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x1bU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x1aU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x19U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))))))) 
                                                                                << 0x18U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x17U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x16U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x15U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x14U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x13U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x12U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x11U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0x10U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0xfU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0xeU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0xdU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))))))) 
                                                                                << 0xcU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 0xbU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 0xaU) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 9U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 8U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 7U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 6U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 5U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 4U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 3U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 2U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))) 
                                                                                << 1U) 
                                                                                | (0U 
                                                                                != 
                                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                                & (- (IData)(
                                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) 
                              >> 0x20U));
    __Vtemp_78[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                       & (- (IData)(
                                                    (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                      & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                     | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                        | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))))))) 
                       << 4U) | (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                  & (- (IData)(
                                                               (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))))))) 
                                  << 3U) | (((IData)(
                                                     (0U 
                                                      != 
                                                      ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                       & (- (IData)(
                                                                    (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                      & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                     | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                        | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))))))) 
                                             << 2U) 
                                            | (((IData)(
                                                        (0U 
                                                         != 
                                                         ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                          & (- (IData)(
                                                                       (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                         & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                        | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                           | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))))))) 
                                                << 1U) 
                                               | (0U 
                                                  != 
                                                  ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                   & (- (IData)(
                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                                  & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                 | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                                    | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))))))))));
    __Vtemp_82[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                       & (- (IData)(
                                                    (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                      & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                     | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                        | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))))))) 
                       << 8U) | (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                  & (- (IData)(
                                                               (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))))))) 
                                  << 7U) | (((IData)(
                                                     (0U 
                                                      != 
                                                      ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                       & (- (IData)(
                                                                    (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                      & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                     | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                        | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))))))) 
                                             << 6U) 
                                            | (((IData)(
                                                        (0U 
                                                         != 
                                                         ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                          & (- (IData)(
                                                                       (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                         & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                                        | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                           | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))))))) 
                                                << 5U) 
                                               | __Vtemp_78[2U]))));
    __Vtemp_86[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                       & (- (IData)(
                                                    (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                      & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                     | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                        | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))))))) 
                       << 0xcU) | (((IData)((0U != 
                                             ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                              & (- (IData)(
                                                           (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                             & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                            | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                               | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))))))) 
                                    << 0xbU) | (((IData)(
                                                         (0U 
                                                          != 
                                                          ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                           & (- (IData)(
                                                                        (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                          & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                                         | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                            | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))))))) 
                                                 << 0xaU) 
                                                | (((IData)(
                                                            (0U 
                                                             != 
                                                             ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                              & (- (IData)(
                                                                           (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                             & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                                            | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                               | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))))))) 
                                                    << 9U) 
                                                   | __Vtemp_82[2U]))));
    __Vtemp_90[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                       & (- (IData)(
                                                    (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                      & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                     | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                        | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))))))) 
                       << 0x10U) | (((IData)((0U != 
                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                               & (- (IData)(
                                                            (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))))))) 
                                     << 0xfU) | (((IData)(
                                                          (0U 
                                                           != 
                                                           ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                            & (- (IData)(
                                                                         (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                           & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                                          | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                             | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))))))) 
                                                  << 0xeU) 
                                                 | (((IData)(
                                                             (0U 
                                                              != 
                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                               & (- (IData)(
                                                                            (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))))))) 
                                                     << 0xdU) 
                                                    | __Vtemp_86[2U]))));
    __Vtemp_94[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                       & (- (IData)(
                                                    (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                      & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                     | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                        | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))))))) 
                       << 0x14U) | (((IData)((0U != 
                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                               & (- (IData)(
                                                            (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))))))) 
                                     << 0x13U) | (((IData)(
                                                           (0U 
                                                            != 
                                                            ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                             & (- (IData)(
                                                                          (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                            & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                                           | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                              | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))))))) 
                                                   << 0x12U) 
                                                  | (((IData)(
                                                              (0U 
                                                               != 
                                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                & (- (IData)(
                                                                             (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                               & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                                              | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))))))) 
                                                      << 0x11U) 
                                                     | __Vtemp_90[2U]))));
    __Vtemp_98[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                       & (- (IData)(
                                                    (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                      & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                     | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                        | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))))))) 
                       << 0x18U) | (((IData)((0U != 
                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                               & (- (IData)(
                                                            (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))))))) 
                                     << 0x17U) | (((IData)(
                                                           (0U 
                                                            != 
                                                            ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                             & (- (IData)(
                                                                          (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                            & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                                           | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                              | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))))))) 
                                                   << 0x16U) 
                                                  | (((IData)(
                                                              (0U 
                                                               != 
                                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                & (- (IData)(
                                                                             (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                               & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                                              | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))))))) 
                                                      << 0x15U) 
                                                     | __Vtemp_94[2U]))));
    __Vtemp_102[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                        & (- (IData)(
                                                     (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                       & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                      | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                         | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))))))) 
                        << 0x1cU) | (((IData)((0U != 
                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                & (- (IData)(
                                                             (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                               & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                              | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                 | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))))))) 
                                      << 0x1bU) | (
                                                   ((IData)(
                                                            (0U 
                                                             != 
                                                             ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                              & (- (IData)(
                                                                           (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                             & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                                            | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                               | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))))))) 
                                                    << 0x1aU) 
                                                   | (((IData)(
                                                               (0U 
                                                                != 
                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                 & (- (IData)(
                                                                              (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                                               | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))))))) 
                                                       << 0x19U) 
                                                      | __Vtemp_98[2U]))));
    __Vtemp_110[3U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                        & (- (IData)(
                                                     (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                       & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                      | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                         | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))))))) 
                        << 4U) | (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                   & (- (IData)(
                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                                  & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                                 | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                    | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))))))) 
                                   << 3U) | (((IData)(
                                                      (0U 
                                                       != 
                                                       ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                        & (- (IData)(
                                                                     (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                       & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                                      | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                         | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))))))) 
                                              << 2U) 
                                             | (((IData)(
                                                         (0U 
                                                          != 
                                                          ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                           & (- (IData)(
                                                                        (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                          & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                                         | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                            | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))))))) 
                                                 << 1U) 
                                                | (0U 
                                                   != 
                                                   ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                    & (- (IData)(
                                                                 (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                                   & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                                  | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                                     | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))))))))));
    __Vtemp_114[3U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                        & (- (IData)(
                                                     (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                       & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                      | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                         | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))))))) 
                        << 8U) | (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                   & (- (IData)(
                                                                (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                                  & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                                 | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                    | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))))))) 
                                   << 7U) | (((IData)(
                                                      (0U 
                                                       != 
                                                       ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                        & (- (IData)(
                                                                     (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                       & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                                      | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                         | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))))))) 
                                              << 6U) 
                                             | (((IData)(
                                                         (0U 
                                                          != 
                                                          ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                           & (- (IData)(
                                                                        (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                          & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                                         | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                            | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))))))) 
                                                 << 5U) 
                                                | __Vtemp_110[3U]))));
    __Vtemp_118[3U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                        & (- (IData)(
                                                     (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                       & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                      | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                         | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))))))) 
                        << 0xcU) | (((IData)((0U != 
                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                               & (- (IData)(
                                                            (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))))))) 
                                     << 0xbU) | (((IData)(
                                                          (0U 
                                                           != 
                                                           ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                            & (- (IData)(
                                                                         (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                                           & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                                          | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                                             | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))))))) 
                                                  << 0xaU) 
                                                 | (((IData)(
                                                             (0U 
                                                              != 
                                                              ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                               & (- (IData)(
                                                                            (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))))))) 
                                                     << 9U) 
                                                    | __Vtemp_114[3U]))));
    __Vtemp_122[3U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                        & (- (IData)(
                                                     (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                       & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                      | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                         | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))))))) 
                        << 0x10U) | (((IData)((0U != 
                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                & (- (IData)(
                                                             (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                               & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                              | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                                 | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))))))) 
                                      << 0xfU) | (((IData)(
                                                           (0U 
                                                            != 
                                                            ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                             & (- (IData)(
                                                                          (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                                            & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                                           | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                                              | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))))))) 
                                                   << 0xeU) 
                                                  | (((IData)(
                                                              (0U 
                                                               != 
                                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                & (- (IData)(
                                                                             (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                                               & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                                              | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))))))) 
                                                      << 0xdU) 
                                                     | __Vtemp_118[3U]))));
    __Vtemp_126[3U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                        & (- (IData)(
                                                     (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                       & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                      | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                         | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))))))) 
                        << 0x14U) | (((IData)((0U != 
                                               ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                & (- (IData)(
                                                             (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                               & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                              | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                                 | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))))))) 
                                      << 0x13U) | (
                                                   ((IData)(
                                                            (0U 
                                                             != 
                                                             ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                              & (- (IData)(
                                                                           (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                                             & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                                            | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                                               | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))))))) 
                                                    << 0x12U) 
                                                   | (((IData)(
                                                               (0U 
                                                                != 
                                                                ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                                 & (- (IData)(
                                                                              (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                                                & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                                               | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))))))) 
                                                       << 0x11U) 
                                                      | __Vtemp_122[3U]))));
    vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[0U] 
        = __Vtemp_74[0U];
    vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[1U] 
        = __Vtemp_74[1U];
    vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[2U] 
        = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                            & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                           & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                          | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                             | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))))))) 
            << 0x1fU) | (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                          & (- (IData)(
                                                       (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                         & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                        | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                           | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))))))) 
                          << 0x1eU) | (((IData)((0U 
                                                 != 
                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                  & (- (IData)(
                                                               (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))))))) 
                                        << 0x1dU) | 
                                       __Vtemp_102[2U])));
    vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[3U] 
        = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                            & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                           & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                          | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                             | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))))))) 
            << 0x17U) | (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                          & (- (IData)(
                                                       (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                         & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                        | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                           | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))))))) 
                          << 0x16U) | (((IData)((0U 
                                                 != 
                                                 ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                                  & (- (IData)(
                                                               (((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))))))) 
                                        << 0x15U) | 
                                       __Vtemp_126[3U])));
    vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__b_sub_rw 
        = (vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w 
           ^ (- (IData)((1U & ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w) 
                               >> 3U)))));
    vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw 
        = (0x1ffffffffULL & (((QData)((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w)) 
                              + (QData)((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__b_sub_rw))) 
                             + (QData)((IData)((1U 
                                                & ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w) 
                                                   >> 3U))))));
    vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__carry_w 
        = (1U & (IData)((vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw 
                         >> 0x20U)));
    vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__addsub_result_w 
        = (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw);
    vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__zero_w 
        = (0U == vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__addsub_result_w);
    __Vtableidx2 = ((0x80U & (vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__addsub_result_w 
                              >> 0x18U)) | ((0x40U 
                                             & (vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w 
                                                >> 0x19U)) 
                                            | ((0x20U 
                                                & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                                   [
                                                   (0x1fU 
                                                    & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                       >> 0xfU))] 
                                                   >> 0x1aU)) 
                                               | (((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__zero_w) 
                                                   << 4U) 
                                                  | (((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__carry_w) 
                                                      << 3U) 
                                                     | (7U 
                                                        & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))))));
    vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__comp_result_w 
        = Vtb_cpu__ConstPool__TABLE_h43b57156_0[__Vtableidx2];
    vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w = (
                                                   (0x20U 
                                                    & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w))
                                                    ? 
                                                   ((0x10U 
                                                     & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w))
                                                     ? 
                                                    ((1U 
                                                      == 
                                                      (7U 
                                                       & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                                                      ? 
                                                     (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                                      << 
                                                      (0x1fU 
                                                       & vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w))
                                                      : 
                                                     ((5U 
                                                       == 
                                                       (7U 
                                                        & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                                                       ? 
                                                      ((8U 
                                                        & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w))
                                                        ? 
                                                       VL_SHIFTRS_III(32,32,5, vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w, 
                                                                      (0x1fU 
                                                                       & vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w))
                                                        : 
                                                       (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                                        >> 
                                                        (0x1fU 
                                                         & vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)))
                                                       : 0U))
                                                     : 
                                                    ((4U 
                                                      == 
                                                      (7U 
                                                       & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                                                      ? 
                                                     (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                                      ^ vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)
                                                      : 
                                                     ((6U 
                                                       == 
                                                       (7U 
                                                        & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                                                       ? 
                                                      (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                                       | vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)
                                                       : 
                                                      ((7U 
                                                        == 
                                                        (7U 
                                                         & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                                                        ? 
                                                       (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                                        & vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)
                                                        : 0U))))
                                                    : 
                                                   ((0x10U 
                                                     & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w))
                                                     ? (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__comp_result_w)
                                                     : vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__addsub_result_w));
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_en_w = (((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__branch_op_w) 
                                                  & vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w) 
                                                 | (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__cont_pc_en_w));
    vlSelfRef.tb__DOT__waddr_w = ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_addr_w)
                                   ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_addr_w)
                                       ? vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w
                                       : 0U) : vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r);
    vlSelfRef.tb__DOT__en_ram_w = ((0x80000000U <= vlSelfRef.tb__DOT__waddr_w) 
                                   & (0xa0000000U > vlSelfRef.tb__DOT__waddr_w));
    vlSelfRef.tb__DOT__en_leds_w = ((0x50000000U <= vlSelfRef.tb__DOT__waddr_w) 
                                    & (0x50001000U 
                                       > vlSelfRef.tb__DOT__waddr_w));
    vlSelfRef.tb__DOT__en_buttons_w = ((0x70000000U 
                                        <= vlSelfRef.tb__DOT__waddr_w) 
                                       & (0x70001000U 
                                          > vlSelfRef.tb__DOT__waddr_w));
    vlSelfRef.tb__DOT__mux_out_w = ((IData)(vlSelfRef.tb__DOT__en_buttons_w)
                                     ? ((IData)(vlSelfRef.tb__DOT__en_buttons_w)
                                         ? vlSelfRef.tb__DOT__buttons_rdata_w
                                         : 0U) : vlSelfRef.tb__DOT__mem_rdata_w);
}

VL_INLINE_OPT void Vtb_cpu___024root___nba_sequent__TOP__1(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___nba_sequent__TOP__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ tb_cpu__DOT__uut__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5;
    tb_cpu__DOT__uut__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5 = 0;
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    IData/*31:0*/ __VdlyVal__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0;
    __VdlyVal__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0;
    __VdlyDim0__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0 = 0;
    IData/*31:0*/ __Vdly__tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r;
    __Vdly__tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r = 0;
    IData/*31:0*/ __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r = 0;
    IData/*31:0*/ __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r = 0;
    IData/*31:0*/ __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r = 0;
    IData/*31:0*/ __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r = 0;
    IData/*31:0*/ __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r = 0;
    IData/*31:0*/ __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r = 0;
    CData/*0:0*/ __VdlySet__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0;
    __VdlySet__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0 = 0;
    // Body
    __Vdly__tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r 
        = vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r 
        = vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r 
        = vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r 
        = vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r 
        = vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
        = vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r 
        = vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r;
    __VdlySet__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0 = 0U;
    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r 
        = ((0xfffff7ffU & __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r) 
           | ((IData)(vlSelfRef.tb_cpu__DOT__irq) << 0xbU));
    if (vlSelfRef.tb_cpu__DOT__rst) {
        if (vlSelfRef.tb_cpu__DOT__uut__DOT__pc_en_w) {
            __Vdly__tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r 
                = ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mtvec_w)
                    ? (0xfffffffcU & vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r)
                    : ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mepc_w)
                        ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                        : ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_alu_w)
                            ? (0xfffffffcU & vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w)
                            : ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_pc_base_w)
                                ? (0xfffffffcU & (vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__pc_r 
                                                  + 
                                                  ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w)
                                                    ? vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w
                                                    : 4U)))
                                : (0xfffffffcU & vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_plus_offset_w)))));
            vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__pc_r 
                = vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r;
        }
        if (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_interrupt_w) {
            __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r = 0x80000800U;
            __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r 
                = vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r;
            __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
                = ((0xffffff00U & vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r) 
                   | (0x80U & (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
                               << 4U)));
        } else {
            if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_mret_w)))) {
                if (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_we_w) {
                    if ((0x300U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                    >> 0x14U))) {
                        if ((0x304U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U))) {
                            if ((0x305U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))) {
                                    if ((0x342U == 
                                         (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0x14U))) {
                                        __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r 
                                            = (0x80000800U 
                                               & vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w);
                                    }
                                }
                                if ((0x341U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))) {
                                    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r 
                                        = vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w;
                                }
                            }
                        }
                    }
                } else if (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_set_w) {
                    if ((0x300U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                    >> 0x14U))) {
                        if ((0x304U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U))) {
                            if ((0x305U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))) {
                                    if ((0x342U == 
                                         (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0x14U))) {
                                        __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r 
                                            = ((0x80000800U 
                                                & vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w) 
                                               | vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r);
                                    }
                                }
                                if ((0x341U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))) {
                                    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r 
                                        = (vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w 
                                           | vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r);
                                }
                            }
                        }
                    }
                } else if (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_clear_w) {
                    if ((0x300U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                    >> 0x14U))) {
                        if ((0x304U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U))) {
                            if ((0x305U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))) {
                                    if ((0x342U == 
                                         (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0x14U))) {
                                        __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r 
                                            = (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r 
                                               & (~ 
                                                  (0x80000800U 
                                                   & vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w)));
                                    }
                                }
                                if ((0x341U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))) {
                                    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r 
                                        = (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r 
                                           & (~ vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w));
                                }
                            }
                        }
                    }
                }
            }
            if (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_mret_w) {
                __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
                    = ((0xfffffff7U & __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r) 
                       | (8U & (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
                                >> 4U)));
                __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
                    = (0x80U | __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r);
            } else if (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_we_w) {
                if ((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                >> 0x14U))) {
                    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
                        = (0x1888U & vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w);
                }
            } else if (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_set_w) {
                if ((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                >> 0x14U))) {
                    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
                        = ((0x1888U & vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w) 
                           | vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r);
                }
            } else if (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_clear_w) {
                if ((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                >> 0x14U))) {
                    __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
                        = (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
                           & (~ (0x1888U & vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w)));
                }
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_interrupt_w)))) {
            if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_mret_w)))) {
                if (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_we_w) {
                    if ((0x300U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                    >> 0x14U))) {
                        if ((0x304U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U))) {
                            if ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))) {
                                __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r 
                                    = vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w;
                            }
                            if ((0x305U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))) {
                                    if ((0x342U != 
                                         (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0x14U))) {
                                        if ((0x344U 
                                             == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))) {
                                            __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r 
                                                = (0x800U 
                                                   & vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w);
                                        }
                                    }
                                }
                            }
                        }
                        if ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U))) {
                            __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r 
                                = (0x800U & vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w);
                        }
                    }
                } else if (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_set_w) {
                    if ((0x300U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                    >> 0x14U))) {
                        if ((0x304U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U))) {
                            if ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))) {
                                __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r 
                                    = (vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w 
                                       | vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r);
                            }
                            if ((0x305U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))) {
                                    if ((0x342U != 
                                         (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0x14U))) {
                                        if ((0x344U 
                                             == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))) {
                                            __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r 
                                                = (
                                                   (0x800U 
                                                    & vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w) 
                                                   | vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r);
                                        }
                                    }
                                }
                            }
                        }
                        if ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U))) {
                            __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r 
                                = ((0x800U & vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w) 
                                   | vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r);
                        }
                    }
                } else if (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_clear_w) {
                    if ((0x300U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                    >> 0x14U))) {
                        if ((0x304U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U))) {
                            if ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))) {
                                __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r 
                                    = (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r 
                                       & (~ vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w));
                            }
                            if ((0x305U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))) {
                                    if ((0x342U != 
                                         (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0x14U))) {
                                        if ((0x344U 
                                             == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))) {
                                            __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r 
                                                = (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r 
                                                   & (~ 
                                                      (0x800U 
                                                       & vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w)));
                                        }
                                    }
                                }
                            }
                        }
                        if ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U))) {
                            __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r 
                                = (vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r 
                                   & (~ (0x800U & vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w)));
                        }
                    }
                }
            }
        }
        vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r 
            = vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r;
    } else {
        __Vdly__tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r = 0x80000000U;
        __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r = 0U;
        __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r = 0U;
        __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r = 0U;
        __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r = 0U;
        __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r = 0x1800U;
        __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r = 0U;
        vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r = 0U;
        vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__pc_r = 0x80000000U;
    }
    if (((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w) 
         & (0U != (0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                            >> 7U))))) {
        __VdlyVal__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0 
            = ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_csr_w)
                ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_csr_w)
                    ? ((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                   >> 0x14U)) ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                        : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                       >> 0x14U)) ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                            : ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                           >> 0x14U))
                                ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                : ((0x341U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                               >> 0x14U))
                                    ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                    : ((0x342U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                   >> 0x14U))
                                        ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                        : ((0x344U 
                                            == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))
                                            ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                            : 0U))))))
                    : 0U) : ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_or_mem_w)
                              ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_or_mem_w)
                                  ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w)
                                      ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w)
                                          ? vlSelfRef.tb_cpu__DOT__rdata
                                          : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)
                                  : 0U) : ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)
                                            ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)
                                                ? vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w
                                                : 0U)
                                            : vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w)));
        __VdlyDim0__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0 
            = (0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                        >> 7U));
        __VdlySet__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0 = 1U;
    }
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r 
        = __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r;
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r 
        = __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r;
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r 
        = __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r;
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
        = __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r;
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r 
        = __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r;
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r 
        = __Vdly__tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r;
    if (__VdlySet__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0) {
        vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[__VdlyDim0__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0] 
            = __VdlyVal__tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r__v0;
    }
    vlSelfRef.tb_cpu__DOT__uut__DOT__ipending_w = (1U 
                                                   & ((vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
                                                       >> 3U) 
                                                      & ((vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r 
                                                          & vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r) 
                                                         >> 0xbU)));
    if (vlSelfRef.tb_cpu__DOT__uut__DOT__ir_en_w) {
        vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
            = vlSelfRef.tb_cpu__DOT__rdata;
    }
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mepc_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_csr_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_mret_w = 0U;
    vlSelfRef.tb_cpu__DOT__we = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_alu_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_pc_base_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__branch_op_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__cont_pc_en_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_b_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r 
        = __Vdly__tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r;
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mtvec_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_interrupt_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__ir_en_w = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r) 
                  >> 3U)))) {
        if ((4U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
            if ((1U & (~ ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb_cpu__DOT__we = 1U;
                }
            }
            if ((2U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__branch_op_w = 1U;
                    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_b_w = 1U;
                }
            }
        } else if ((2U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
            if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                vlSelfRef.tb_cpu__DOT__uut__DOT__sel_b_w = 1U;
            }
        }
        if ((1U & (~ ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                    if (vlSelfRef.tb_cpu__DOT__uut__DOT__ipending_w) {
                        vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mtvec_w = 1U;
                        vlSelfRef.tb_cpu__DOT__uut__DOT__csr_interrupt_w = 1U;
                    }
                    if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__ipending_w)))) {
                        vlSelfRef.tb_cpu__DOT__uut__DOT__ir_en_w = 1U;
                    }
                }
            }
        }
    }
    if ((8U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
        if ((4U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
            if ((2U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mepc_w = 1U;
                    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_mret_w = 1U;
                }
                if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_csr_w = 1U;
                    vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w = 1U;
                }
            } else if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
                vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w = 1U;
            }
            if ((1U & (~ ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_alu_w = 1U;
                    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_w = 1U;
                }
            }
        } else {
            if ((2U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w = 1U;
                }
            } else if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
                vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w = 1U;
            }
            if ((1U & (~ ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_w = 1U;
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w = 1U;
                    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_pc_base_w = 1U;
                }
            }
            if ((2U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w = 1U;
                if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w = 1U;
                }
            }
        }
    } else if ((4U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
        if ((2U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
            if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
                vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w = 1U;
                vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_pc_base_w = 1U;
            }
            if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w = 1U;
            }
        } else if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
            vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w = 1U;
        }
        if ((1U & (~ ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r) 
                      >> 1U)))) {
            if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w = 1U;
            }
        }
    } else if ((2U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
        if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
            vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w = 1U;
        }
    }
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_or_mem_w 
        = ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w) 
           | (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_w));
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_plus_offset_w 
        = ((IData)(4U) + vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r);
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_clear_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_set_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_we_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w = vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
        [(0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                   >> 0xfU))];
    tb_cpu__DOT__uut__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5 
        = ((2U == (7U & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                         >> 0xcU))) | (3U == (7U & 
                                              (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                               >> 0xcU))));
    vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__imm_i_w 
        = (((- (IData)((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                        >> 0x1fU))) << 0xcU) | (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U));
    vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w = (((0x33U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)) 
                                                  || (0x13U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)))
                                                  ? 
                                                 ((((IData)(tb_cpu__DOT__uut__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5)
                                                     ? 1U
                                                     : 
                                                    (((4U 
                                                       == 
                                                       (7U 
                                                        & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                           >> 0xcU))) 
                                                      | ((6U 
                                                          == 
                                                          (7U 
                                                           & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                              >> 0xcU))) 
                                                         | (7U 
                                                            == 
                                                            (7U 
                                                             & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                                >> 0xcU)))))
                                                      ? 2U
                                                      : 
                                                     (((1U 
                                                        == 
                                                        (7U 
                                                         & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                            >> 0xcU))) 
                                                       | (5U 
                                                          == 
                                                          (7U 
                                                           & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                              >> 0xcU))))
                                                       ? 3U
                                                       : 0U))) 
                                                   << 4U) 
                                                  | ((((IData)(
                                                               (0x40000033U 
                                                                == 
                                                                (0x4000707fU 
                                                                 & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w))) 
                                                       | ((IData)(
                                                                  (0x40005000U 
                                                                   == 
                                                                   (0x40007000U 
                                                                    & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w))) 
                                                          | (IData)(tb_cpu__DOT__uut__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5))) 
                                                      << 3U) 
                                                     | ((2U 
                                                         == 
                                                         (7U 
                                                          & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                             >> 0xcU)))
                                                         ? 4U
                                                         : 
                                                        ((3U 
                                                          == 
                                                          (7U 
                                                           & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                              >> 0xcU)))
                                                          ? 6U
                                                          : 
                                                         (7U 
                                                          & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                             >> 0xcU))))))
                                                  : 
                                                 ((0x63U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w))
                                                   ? 
                                                  (0x18U 
                                                   | (7U 
                                                      & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                         >> 0xcU)))
                                                   : 0U));
    vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w = 0U;
    if ((8U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
        if ((4U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
            if ((2U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__cont_pc_en_w = 1U;
                }
                if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                    if ((0x4000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)) {
                        if ((0x2000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)) {
                            if ((0x1000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)) {
                                vlSelfRef.tb_cpu__DOT__uut__DOT__csr_clear_w = 1U;
                                vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w 
                                    = (0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0xfU));
                            } else {
                                vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w 
                                    = (0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0xfU));
                            }
                            if ((1U & (~ (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0xcU)))) {
                                vlSelfRef.tb_cpu__DOT__uut__DOT__csr_set_w = 1U;
                            }
                            vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w = 1U;
                        } else if ((0x1000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)) {
                            vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w = 1U;
                            vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w 
                                = (0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0xfU));
                        }
                        if ((1U & (~ (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                      >> 0xdU)))) {
                            if ((0x1000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)) {
                                vlSelfRef.tb_cpu__DOT__uut__DOT__csr_we_w = 1U;
                            }
                        }
                    } else {
                        if ((0x2000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)) {
                            if ((0x1000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)) {
                                vlSelfRef.tb_cpu__DOT__uut__DOT__csr_clear_w = 1U;
                            }
                            if ((1U & (~ (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0xcU)))) {
                                vlSelfRef.tb_cpu__DOT__uut__DOT__csr_set_w = 1U;
                            }
                        }
                        if ((1U & (~ (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                      >> 0xdU)))) {
                            if ((0x1000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)) {
                                vlSelfRef.tb_cpu__DOT__uut__DOT__csr_we_w = 1U;
                            }
                        }
                    }
                    vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r = 1U;
                } else {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r = 0U;
                }
            } else {
                if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__cont_pc_en_w = 1U;
                    vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w 
                        = vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__imm_i_w;
                }
                vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r = 0U;
            }
        } else {
            if ((1U & (~ ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__cont_pc_en_w = 1U;
                }
            }
            if ((2U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r 
                    = ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))
                        ? 0U : 0xbU);
                vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w 
                    = vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__imm_i_w;
            } else {
                vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r 
                    = ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))
                        ? 9U : 0U);
                if ((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w 
                        = (((- (IData)((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x1fU))) 
                            << 0x14U) | ((0xff000U 
                                          & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w) 
                                         | ((0x800U 
                                             & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 9U)) 
                                            | (0x7feU 
                                               & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U)))));
                }
            }
        }
    } else {
        if ((1U & (~ ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__cont_pc_en_w = 1U;
                }
            }
        }
        if ((4U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
            if ((2U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r = 1U;
                    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w = 1U;
                    vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w 
                        = (0xfffff000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w);
                } else {
                    vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r = 0U;
                    vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w 
                        = (((- (IData)((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x1fU))) 
                            << 0xcU) | ((0x800U & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                   << 4U)) 
                                        | ((0x7e0U 
                                            & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                               >> 0x14U)) 
                                           | (0x1eU 
                                              & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 7U)))));
                }
            } else if ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))) {
                vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r = 0U;
                vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w 
                    = (((- (IData)((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                    >> 0x1fU))) << 0xcU) 
                       | ((0xfe0U & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                     >> 0x14U)) | (0x1fU 
                                                   & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                      >> 7U))));
            } else {
                vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r = 1U;
                vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w 
                    = vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__imm_i_w;
            }
        } else {
            vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r 
                = ((2U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))
                    ? ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))
                        ? 1U : ((0x40U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                 ? ((0x20U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                     ? ((0x10U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                         ? ((8U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                             ? 0U : 
                                            ((4U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                              ? 0U : 
                                             ((2U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                               ? ((1U 
                                                   & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                   ? 
                                                  ((IData)(
                                                           (0x100000U 
                                                            == 
                                                            (0xfff07000U 
                                                             & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)))
                                                    ? 9U
                                                    : 
                                                   ((IData)(
                                                            (0x30200000U 
                                                             == 
                                                             (0xfff07000U 
                                                              & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)))
                                                     ? 0xeU
                                                     : 0xfU))
                                                   : 0U)
                                               : 0U)))
                                         : ((8U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                             ? ((4U 
                                                 & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                 ? 
                                                ((2U 
                                                  & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                  ? 
                                                 ((1U 
                                                   & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                   ? 8U
                                                   : 0U)
                                                  : 0U)
                                                 : 0U)
                                             : ((4U 
                                                 & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                 ? 
                                                ((2U 
                                                  & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                  ? 
                                                 ((1U 
                                                   & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                   ? 0xcU
                                                   : 0U)
                                                  : 0U)
                                                 : 
                                                ((2U 
                                                  & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                  ? 
                                                 ((1U 
                                                   & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                   ? 6U
                                                   : 0U)
                                                  : 0U))))
                                     : 0U) : ((0x20U 
                                               & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                               ? ((0x10U 
                                                   & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                   ? 
                                                  ((8U 
                                                    & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                     ? 
                                                    ((2U 
                                                      & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                      ? 
                                                     ((1U 
                                                       & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                       ? 7U
                                                       : 0U)
                                                      : 0U)
                                                     : 
                                                    ((2U 
                                                      & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                      ? 
                                                     ((1U 
                                                       & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                       ? 3U
                                                       : 0U)
                                                      : 0U)))
                                                   : 
                                                  ((8U 
                                                    & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                      ? 
                                                     ((1U 
                                                       & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                       ? 5U
                                                       : 0U)
                                                      : 0U))))
                                               : ((0x10U 
                                                   & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                   ? 
                                                  ((8U 
                                                    & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                      ? 
                                                     ((1U 
                                                       & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                       ? 4U
                                                       : 0U)
                                                      : 0U)))
                                                   : 
                                                  ((8U 
                                                    & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                      ? 
                                                     ((1U 
                                                       & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                                       ? 0xaU
                                                       : 0U)
                                                      : 0U)))))))
                    : ((1U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r))
                        ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__ipending_w)
                            ? 0U : 2U) : 1U));
        }
    }
    vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w = ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)
                                                   ? 
                                                  ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)
                                                    ? vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w
                                                    : 0U)
                                                   : vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w);
    vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w = ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_b_w)
                                                ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_b_w)
                                                    ? 
                                                   vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                                                   [
                                                   (0x1fU 
                                                    & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                       >> 0x14U))]
                                                    : 0U)
                                                : vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w);
    vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__b_sub_rw 
        = (vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w 
           ^ (- (IData)((1U & ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w) 
                               >> 3U)))));
    vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw 
        = (0x1ffffffffULL & (((QData)((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w)) 
                              + (QData)((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__b_sub_rw))) 
                             + (QData)((IData)((1U 
                                                & ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w) 
                                                   >> 3U))))));
    vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__carry_w 
        = (1U & (IData)((vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw 
                         >> 0x20U)));
    vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__addsub_result_w 
        = (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw);
    vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__zero_w 
        = (0U == vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__addsub_result_w);
    __Vtableidx1 = ((0x80U & (vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__addsub_result_w 
                              >> 0x18U)) | ((0x40U 
                                             & (vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w 
                                                >> 0x19U)) 
                                            | ((0x20U 
                                                & (vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                                                   [
                                                   (0x1fU 
                                                    & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                       >> 0xfU))] 
                                                   >> 0x1aU)) 
                                               | (((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__zero_w) 
                                                   << 4U) 
                                                  | (((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__carry_w) 
                                                      << 3U) 
                                                     | (7U 
                                                        & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))))));
    vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__comp_result_w 
        = Vtb_cpu__ConstPool__TABLE_h43b57156_0[__Vtableidx1];
    vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w = ((0x20U 
                                                   & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w))
                                                   ? 
                                                  ((0x10U 
                                                    & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w))
                                                    ? 
                                                   ((1U 
                                                     == 
                                                     (7U 
                                                      & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                                                     ? 
                                                    (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                                     << 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w))
                                                     : 
                                                    ((5U 
                                                      == 
                                                      (7U 
                                                       & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                                                      ? 
                                                     ((8U 
                                                       & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w))
                                                       ? 
                                                      VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w, 
                                                                     (0x1fU 
                                                                      & vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w))
                                                       : 
                                                      (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                                       >> 
                                                       (0x1fU 
                                                        & vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)))
                                                      : 0U))
                                                    : 
                                                   ((4U 
                                                     == 
                                                     (7U 
                                                      & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                                                     ? 
                                                    (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                                     ^ vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)
                                                     : 
                                                    ((6U 
                                                      == 
                                                      (7U 
                                                       & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                                                      ? 
                                                     (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                                      | vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)
                                                      : 
                                                     ((7U 
                                                       == 
                                                       (7U 
                                                        & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                                                       ? 
                                                      (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                                       & vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)
                                                       : 0U))))
                                                   : 
                                                  ((0x10U 
                                                    & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w))
                                                    ? (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__comp_result_w)
                                                    : vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__addsub_result_w));
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_en_w = (((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__branch_op_w) 
                                                 & vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w) 
                                                | (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__cont_pc_en_w));
}

void Vtb_cpu___024root___timing_resume(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___timing_resume\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hd49e81db__0.resume(
                                                   "@([event] __VnbaEvent)");
    }
    if ((0x10ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_cpu___024root___timing_commit(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___timing_commit\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (8ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hd49e81db__0.commit(
                                                   "@([event] __VnbaEvent)");
    }
}

void Vtb_cpu___024root___eval_triggers__act(Vtb_cpu___024root* vlSelf);

bool Vtb_cpu___024root___eval_phase__act(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_phase__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<5> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_cpu___024root___eval_triggers__act(vlSelf);
    Vtb_cpu___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_cpu___024root___timing_resume(vlSelf);
        Vtb_cpu___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_cpu___024root___eval_phase__nba(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_phase__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_cpu___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    if (vlSelfRef.__VnbaEventTrigger) {
        __VnbaExecute = 1U;
        vlSelfRef.__VnbaEventTrigger = 0U;
        vlSelfRef.__VnbaEvent.fire();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__ico(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__nba(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__act(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cpu___024root___eval(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vtb_cpu___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("test/tb_cpu.v", 3, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vtb_cpu___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_cpu___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("test/tb_cpu.v", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_cpu___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("test/tb_cpu.v", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_cpu___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_cpu___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_cpu___024root___eval_debug_assertions(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_debug_assertions\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk_i & 0xfeU))) {
        Verilated::overWidthError("clk_i");}
    if (VL_UNLIKELY((vlSelfRef.rst_ni & 0xfeU))) {
        Verilated::overWidthError("rst_ni");}
    if (VL_UNLIKELY((vlSelfRef.button_top_i & 0xfeU))) {
        Verilated::overWidthError("button_top_i");}
    if (VL_UNLIKELY((vlSelfRef.button_bottom_i & 0xfeU))) {
        Verilated::overWidthError("button_bottom_i");}
    if (VL_UNLIKELY((vlSelfRef.button_left_i & 0xfeU))) {
        Verilated::overWidthError("button_left_i");}
    if (VL_UNLIKELY((vlSelfRef.button_right_i & 0xfeU))) {
        Verilated::overWidthError("button_right_i");}
    if (VL_UNLIKELY((vlSelfRef.button_center_i & 0xfeU))) {
        Verilated::overWidthError("button_center_i");}
    if (VL_UNLIKELY((vlSelfRef.joystick_up_i & 0xfeU))) {
        Verilated::overWidthError("joystick_up_i");}
    if (VL_UNLIKELY((vlSelfRef.joystick_down_i & 0xfeU))) {
        Verilated::overWidthError("joystick_down_i");}
    if (VL_UNLIKELY((vlSelfRef.joystick_left_i & 0xfeU))) {
        Verilated::overWidthError("joystick_left_i");}
    if (VL_UNLIKELY((vlSelfRef.joystick_right_i & 0xfeU))) {
        Verilated::overWidthError("joystick_right_i");}
    if (VL_UNLIKELY((vlSelfRef.joystick_pressed_i & 0xfeU))) {
        Verilated::overWidthError("joystick_pressed_i");}
}
#endif  // VL_DEBUG
