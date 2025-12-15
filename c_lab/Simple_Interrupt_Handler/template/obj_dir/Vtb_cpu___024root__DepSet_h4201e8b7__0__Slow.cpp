// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cpu.h for the primary calling header

#include "Vtb_cpu__pch.h"
#include "Vtb_cpu___024root.h"

VL_ATTR_COLD void Vtb_cpu___024root___eval_static__TOP(Vtb_cpu___024root* vlSelf);

VL_ATTR_COLD void Vtb_cpu___024root___eval_static(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_static\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_cpu___024root___eval_static__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_cpu___024root___eval_static__TOP(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_static__TOP\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__buttons_inst__DOT__src_r = 0U;
    vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r = 0xfffffU;
    vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r = 0xffffU;
    vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r = 0U;
    vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r = 0U;
}

VL_ATTR_COLD void Vtb_cpu___024root___eval_initial__TOP(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_initial__TOP\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[0U] = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[0U] = 0U;
}

VL_ATTR_COLD void Vtb_cpu___024root___eval_final(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_final\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__stl(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_cpu___024root___eval_phase__stl(Vtb_cpu___024root* vlSelf);

VL_ATTR_COLD void Vtb_cpu___024root___eval_settle(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_settle\n"); );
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
            Vtb_cpu___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("test/tb_cpu.v", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_cpu___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__stl(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___dump_triggers__stl\n"); );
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

VL_ATTR_COLD void Vtb_cpu___024root___stl_sequent__TOP__0(Vtb_cpu___024root* vlSelf);

VL_ATTR_COLD void Vtb_cpu___024root___eval_stl(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_cpu___024root___stl_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
        vlSelfRef.__Vm_traceActivity[0U] = 1U;
    }
}

extern const VlUnpacked<CData/*0:0*/, 256> Vtb_cpu__ConstPool__TABLE_h43b57156_0;

VL_ATTR_COLD void Vtb_cpu___024root___stl_sequent__TOP__0(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___stl_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ tb_cpu__DOT__uut__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5;
    tb_cpu__DOT__uut__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5 = 0;
    CData/*0:0*/ tb__DOT__cpu_inst__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5;
    tb__DOT__cpu_inst__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5 = 0;
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*7:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_7;
    VlWide<3>/*95:0*/ __Vtemp_14;
    VlWide<3>/*95:0*/ __Vtemp_21;
    VlWide<3>/*95:0*/ __Vtemp_28;
    VlWide<4>/*127:0*/ __Vtemp_39;
    VlWide<4>/*127:0*/ __Vtemp_46;
    VlWide<4>/*127:0*/ __Vtemp_53;
    VlWide<3>/*95:0*/ __Vtemp_56;
    VlWide<3>/*95:0*/ __Vtemp_60;
    VlWide<3>/*95:0*/ __Vtemp_64;
    VlWide<3>/*95:0*/ __Vtemp_68;
    VlWide<3>/*95:0*/ __Vtemp_72;
    VlWide<3>/*95:0*/ __Vtemp_76;
    VlWide<3>/*95:0*/ __Vtemp_80;
    VlWide<3>/*95:0*/ __Vtemp_84;
    VlWide<4>/*127:0*/ __Vtemp_92;
    VlWide<4>/*127:0*/ __Vtemp_96;
    VlWide<4>/*127:0*/ __Vtemp_100;
    VlWide<4>/*127:0*/ __Vtemp_104;
    VlWide<4>/*127:0*/ __Vtemp_108;
    // Body
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mepc_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_csr_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_mret_w = 0U;
    vlSelfRef.tb_cpu__DOT__we = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_alu_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_pc_base_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w = 0U;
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
    vlSelfRef.tb__DOT__we_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_alu_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_add_imm_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_pc_base_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__rf_we_w = 0U;
    vlSelfRef.led_r_o[0U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[0U];
    vlSelfRef.led_r_o[1U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[1U];
    vlSelfRef.led_r_o[2U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[2U];
    vlSelfRef.led_r_o[3U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r[3U];
    vlSelfRef.led_g_o[0U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[0U];
    vlSelfRef.led_g_o[1U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[1U];
    vlSelfRef.led_g_o[2U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[2U];
    vlSelfRef.led_g_o[3U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r[3U];
    vlSelfRef.led_b_o[0U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[0U];
    vlSelfRef.led_b_o[1U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[1U];
    vlSelfRef.led_b_o[2U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[2U];
    vlSelfRef.led_b_o[3U] = vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r[3U];
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_plus_offset_w 
        = ((IData)(4U) + vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r);
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_plus_offset_w 
        = ((IData)(4U) + vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r);
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_clear_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_set_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__csr_we_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_clear_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_set_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_we_w = 0U;
    vlSelfRef.tb__DOT__wdata_w = vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
        [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                   >> 0x14U))];
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__branch_op_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__cont_pc_en_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__branch_op_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__cont_pc_en_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w = 0U;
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
    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_addr_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__ipending_w = (1U 
                                                   & ((vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r 
                                                       >> 3U) 
                                                      & ((vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r 
                                                          & vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r) 
                                                         >> 0xbU)));
    vlSelfRef.tb__DOT__cpu_inst__DOT__ipending_w = 
        (1U & ((vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r 
                >> 3U) & ((vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r 
                           & vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r) 
                          >> 0xbU)));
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
    vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w = vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
        [(0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                   >> 0xfU))];
    tb_cpu__DOT__uut__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5 
        = ((2U == (7U & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                         >> 0xcU))) | (3U == (7U & 
                                              (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                               >> 0xcU))));
    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_b_w = 0U;
    vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__imm_i_w 
        = (((- (IData)((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                        >> 0x1fU))) << 0xcU) | (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U));
    vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w = vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
        [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                   >> 0xfU))];
    tb__DOT__cpu_inst__DOT__controller_inst__DOT____VdfgRegularize_hc1f487b2_0_5 
        = ((2U == (7U & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                         >> 0xcU))) | (3U == (7U & 
                                              (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                               >> 0xcU))));
    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_b_w = 0U;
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
                    if ((0x4000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)) {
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
                    if ((0x4000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)) {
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
    vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_mtvec_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__csr_interrupt_w = 0U;
    vlSelfRef.tb__DOT__cpu_inst__DOT__ir_en_w = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                  >> 3U)))) {
        if ((4U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
            if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb__DOT__we_w = 1U;
                }
            }
            if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (~ (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r)))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__branch_op_w = 1U;
                    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_b_w = 1U;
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
                            vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w = 1U;
                            vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w 
                                = ((0x1000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)
                                    ? (0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0xfU))
                                    : (0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0xfU)));
                        } else if ((0x1000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)) {
                            vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w = 1U;
                            vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w 
                                = (0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0xfU));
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
                    vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w = 1U;
                    vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r = 1U;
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
                            vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w = 1U;
                            vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w 
                                = ((0x1000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)
                                    ? (0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0xfU))
                                    : (0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0xfU)));
                        } else if ((0x1000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)) {
                            vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w = 1U;
                            vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w 
                                = (0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0xfU));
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
            if ((2U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w = 1U;
                    vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r = 1U;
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
            if ((1U & (~ ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r))) {
                    vlSelfRef.tb__DOT__cpu_inst__DOT__sel_addr_w = 1U;
                }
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
    __Vtemp_1[0U] = (IData)((((QData)((IData)(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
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
    __Vtemp_1[1U] = (IData)(((((QData)((IData)(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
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
    __Vtemp_7[2U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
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
    __Vtemp_14[2U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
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
                                                            | __Vtemp_7[2U])))))));
    __Vtemp_21[2U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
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
                                                              | __Vtemp_14[2U])))))));
    __Vtemp_28[2U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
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
                                                              | __Vtemp_21[2U])))))));
    __Vtemp_39[3U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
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
    __Vtemp_46[3U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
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
                                                            | __Vtemp_39[3U])))))));
    __Vtemp_53[3U] = ((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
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
                                                              | __Vtemp_46[3U])))))));
    vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[0U] 
        = __Vtemp_1[0U];
    vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w[1U] 
        = __Vtemp_1[1U];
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
                                        | __Vtemp_28[2U]))));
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
                                       __Vtemp_53[3U])));
    __Vtemp_56[0U] = (IData)((((QData)((IData)((0U 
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
    __Vtemp_56[1U] = (IData)(((((QData)((IData)((0U 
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
    __Vtemp_60[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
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
    __Vtemp_64[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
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
                                               | __Vtemp_60[2U]))));
    __Vtemp_68[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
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
                                                   | __Vtemp_64[2U]))));
    __Vtemp_72[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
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
                                                    | __Vtemp_68[2U]))));
    __Vtemp_76[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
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
                                                     | __Vtemp_72[2U]))));
    __Vtemp_80[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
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
                                                     | __Vtemp_76[2U]))));
    __Vtemp_84[2U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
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
                                     << 0x1bU) | (((IData)(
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
                                                     | __Vtemp_80[2U]))));
    __Vtemp_92[3U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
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
    __Vtemp_96[3U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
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
                                               | __Vtemp_92[3U]))));
    __Vtemp_100[3U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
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
                                                    | __Vtemp_96[3U]))));
    __Vtemp_104[3U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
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
                                                     | __Vtemp_100[3U]))));
    __Vtemp_108[3U] = (((IData)((0U != ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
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
                                                      | __Vtemp_104[3U]))));
    vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[0U] 
        = __Vtemp_56[0U];
    vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w[1U] 
        = __Vtemp_56[1U];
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
                                       __Vtemp_84[2U])));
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
                                       __Vtemp_108[3U])));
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
    vlSelfRef.tb_cpu__DOT__uut__DOT__pc_en_w = (((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__branch_op_w) 
                                                 & vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w) 
                                                | (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__cont_pc_en_w));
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

VL_ATTR_COLD void Vtb_cpu___024root___eval_triggers__stl(Vtb_cpu___024root* vlSelf);

VL_ATTR_COLD bool Vtb_cpu___024root___eval_phase__stl(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_phase__stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_cpu___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_cpu___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__ico(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___dump_triggers__ico\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
    if ((2ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 1 is active: Internal 'ico' trigger - DPI export trigger\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__act(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___dump_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: Internal 'act' trigger - DPI export trigger\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_cpu.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(posedge clk_i)\n");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([event] __VnbaEvent)\n");
    }
    if ((0x10ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__nba(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___dump_triggers__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: Internal 'nba' trigger - DPI export trigger\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_cpu.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(posedge clk_i)\n");
    }
    if ((8ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([event] __VnbaEvent)\n");
    }
    if ((0x10ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_cpu___024root___ctor_var_reset(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___ctor_var_reset\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk_i = VL_RAND_RESET_I(1);
    vlSelf->rst_ni = VL_RAND_RESET_I(1);
    vlSelf->button_top_i = VL_RAND_RESET_I(1);
    vlSelf->button_bottom_i = VL_RAND_RESET_I(1);
    vlSelf->button_left_i = VL_RAND_RESET_I(1);
    vlSelf->button_right_i = VL_RAND_RESET_I(1);
    vlSelf->button_center_i = VL_RAND_RESET_I(1);
    vlSelf->joystick_up_i = VL_RAND_RESET_I(1);
    vlSelf->joystick_down_i = VL_RAND_RESET_I(1);
    vlSelf->joystick_left_i = VL_RAND_RESET_I(1);
    vlSelf->joystick_right_i = VL_RAND_RESET_I(1);
    vlSelf->joystick_pressed_i = VL_RAND_RESET_I(1);
    vlSelf->dip_switches_i = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(120, vlSelf->led_r_o);
    VL_RAND_RESET_W(120, vlSelf->led_g_o);
    VL_RAND_RESET_W(120, vlSelf->led_b_o);
    vlSelf->sevensegment_1_o = VL_RAND_RESET_I(8);
    vlSelf->sevensegment_2_o = VL_RAND_RESET_I(8);
    vlSelf->sevensegment_3_o = VL_RAND_RESET_I(8);
    vlSelf->sevensegment_4_o = VL_RAND_RESET_I(8);
    vlSelf->tb_cpu__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__irq = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__we = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__test_failed = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__instruction_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__branch_op_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__imm_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__ir_en_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__pc_add_imm_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__cont_pc_en_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__pc_sel_alu_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__pc_sel_pc_base_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__pc_sel_mtvec_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__pc_sel_mepc_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__rf_we_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__sel_addr_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__sel_b_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__sel_mem_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__sel_pc_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__sel_imm_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__sel_csr_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__alu_op_w = VL_RAND_RESET_I(6);
    vlSelf->tb_cpu__DOT__uut__DOT__ra_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__op_b_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__alu_res_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__pc_en_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__sel_pc_or_mem_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__csr_we_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__csr_set_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__csr_clear_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__csr_interrupt_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__csr_mret_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__ipending_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__imm_csr_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__controller_inst__DOT__imm_i_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r = VL_RAND_RESET_I(4);
    vlSelf->tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_cpu__DOT__uut__DOT__alu_inst__DOT__addsub_result_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__alu_inst__DOT__carry_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__alu_inst__DOT__zero_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__alu_inst__DOT__comp_result_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__b_sub_rw = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw = VL_RAND_RESET_Q(33);
    vlSelf->tb_cpu__DOT__uut__DOT__pc_inst__DOT__pc_r = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_plus_offset_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__waddr_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__wdata_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__we_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__en_ram_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__en_leds_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__en_buttons_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__mem_rdata_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__buttons_rdata_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__mux_out_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__push_w = VL_RAND_RESET_I(10);
    vlSelf->tb__DOT__cpu_inst__DOT__instruction_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__branch_op_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__imm_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__ir_en_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__pc_add_imm_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__cont_pc_en_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__pc_sel_alu_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__pc_sel_pc_base_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__pc_sel_mtvec_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__pc_sel_mepc_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__rf_we_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__sel_addr_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__sel_b_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__sel_mem_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__sel_pc_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__sel_imm_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__sel_csr_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__alu_op_w = VL_RAND_RESET_I(6);
    vlSelf->tb__DOT__cpu_inst__DOT__ra_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__op_b_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__alu_res_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__pc_en_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__csr_we_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__csr_set_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__csr_clear_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__csr_interrupt_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__csr_mret_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__ipending_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__imm_csr_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__controller_inst__DOT__imm_i_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r = VL_RAND_RESET_I(4);
    vlSelf->tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb__DOT__cpu_inst__DOT__alu_inst__DOT__addsub_result_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__alu_inst__DOT__carry_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__alu_inst__DOT__zero_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__alu_inst__DOT__comp_result_w = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__b_sub_rw = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw = VL_RAND_RESET_Q(33);
    vlSelf->tb__DOT__cpu_inst__DOT__pc_inst__DOT__pc_r = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_plus_offset_w = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 134217728; ++__Vi0) {
        vlSelf->tb__DOT__u_mem__DOT__mem_r[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb__DOT__u_mem__DOT__read_file_descriptor = 0;
    vlSelf->tb__DOT__leds_inst__DOT__col_w = VL_RAND_RESET_I(4);
    vlSelf->tb__DOT__leds_inst__DOT__row_w = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(120, vlSelf->tb__DOT__leds_inst__DOT__update_mask_w);
    VL_RAND_RESET_W(120, vlSelf->tb__DOT__leds_inst__DOT__new_values_w);
    VL_RAND_RESET_W(120, vlSelf->tb__DOT__leds_inst__DOT__led_r_r);
    VL_RAND_RESET_W(120, vlSelf->tb__DOT__leds_inst__DOT__led_g_r);
    VL_RAND_RESET_W(120, vlSelf->tb__DOT__leds_inst__DOT__led_b_r);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80 = VL_RAND_RESET_I(1);
    vlSelf->tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81 = VL_RAND_RESET_I(3);
    vlSelf->tb__DOT__seven_seg_lcd_inst__DOT__lcd_content_r = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__buttons_inst__DOT__src_r = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__buttons_inst__DOT__ptm_r = VL_RAND_RESET_I(20);
    vlSelf->tb__DOT__buttons_inst__DOT__stm_r = VL_RAND_RESET_I(16);
    vlSelf->tb__DOT__buttons_inst__DOT__switch_past_r = VL_RAND_RESET_I(8);
    vlSelf->tb__DOT__buttons_inst__DOT__push_past_r = VL_RAND_RESET_I(10);
    vlSelf->tb__DOT__buttons_inst__DOT__unnamedblk1__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__buttons_inst__DOT__unnamedblk2__DOT__j = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__buttons_inst__DOT__unnamedblk3__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb__DOT__buttons_inst__DOT__unnamedblk4__DOT__j = VL_RAND_RESET_I(32);
    vlSelf->__Vdpi_export_trigger = 0;
    vlSelf->__VnbaEventTrigger = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_cpu__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__clk_i__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
