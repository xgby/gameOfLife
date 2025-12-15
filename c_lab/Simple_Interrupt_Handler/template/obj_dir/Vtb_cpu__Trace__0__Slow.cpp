// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_cpu__Syms.h"


VL_ATTR_COLD void Vtb_cpu___024root__trace_init_sub__TOP__0(Vtb_cpu___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_init_sub__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+633,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+634,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+635,0,"button_top_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+636,0,"button_bottom_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+637,0,"button_left_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+638,0,"button_right_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+639,0,"button_center_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+640,0,"joystick_up_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+641,0,"joystick_down_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+642,0,"joystick_left_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+643,0,"joystick_right_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+644,0,"joystick_pressed_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+645,0,"dip_switches_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declArray(c+646,0,"led_r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+650,0,"led_g_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+654,0,"led_b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declBus(c+658,0,"sevensegment_1_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+659,0,"sevensegment_2_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+660,0,"sevensegment_3_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+661,0,"sevensegment_4_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("tb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+633,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+634,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+635,0,"button_top_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+636,0,"button_bottom_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+637,0,"button_left_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+638,0,"button_right_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+639,0,"button_center_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+640,0,"joystick_up_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+641,0,"joystick_down_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+642,0,"joystick_left_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+643,0,"joystick_right_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+644,0,"joystick_pressed_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+645,0,"dip_switches_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declArray(c+646,0,"led_r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+650,0,"led_g_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+654,0,"led_b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declBus(c+658,0,"sevensegment_1_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+659,0,"sevensegment_2_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+660,0,"sevensegment_3_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+661,0,"sevensegment_4_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+90,0,"waddr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+91,0,"wdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+92,0,"we_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+94,0,"en_ram_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"en_leds_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+96,0,"en_7_seg_lcd_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+97,0,"en_buttons_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+98,0,"mem_rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+99,0,"leds_r_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+103,0,"leds_g_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+107,0,"leds_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declBus(c+111,0,"seg_disp_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+112,0,"buttons_rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+93,0,"mux_out_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+113,0,"buttons_irq_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+662,0,"push_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->pushPrefix("buttons_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+633,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+634,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+97,0,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+90,0,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+91,0,"wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+662,0,"push_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+645,0,"switch_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+112,0,"rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+113,0,"irq_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+114,0,"src_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+115,0,"ptm_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+116,0,"stm_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+117,0,"switch_past_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+118,0,"push_past_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+668,0,"ACTIVE_LOW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+669,0,"RISING_EDGE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+670,0,"FALLING_EDGE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+119,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+120,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+121,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+122,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("cpu_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+633,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+634,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"rdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+113,0,"irq_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+90,0,"addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+91,0,"wdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+92,0,"we_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+123,0,"instruction_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+124,0,"branch_op_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+125,0,"imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+126,0,"ir_en_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+127,0,"pc_add_imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+128,0,"cont_pc_en_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+129,0,"pc_sel_alu_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+130,0,"pc_sel_pc_base_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+131,0,"pc_sel_mtvec_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+132,0,"pc_sel_mepc_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+133,0,"rf_we_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+134,0,"sel_addr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+135,0,"sel_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+136,0,"sel_mem_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+137,0,"sel_pc_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"sel_imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+139,0,"sel_csr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"alu_op_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+140,0,"ra_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"rb_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+141,0,"op_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+142,0,"alu_res_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+143,0,"next_pc_addr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+144,0,"pc_en_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+145,0,"alu_mux_imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+146,0,"pc_mux_rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+147,0,"sel_pc_or_mem_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+148,0,"alu_pc_res_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+149,0,"final_mux_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+150,0,"csr_we_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+151,0,"csr_set_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+152,0,"csr_clear_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+153,0,"csr_interrupt_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+154,0,"csr_mret_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+155,0,"csr_rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+156,0,"mtvec_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+157,0,"mepc_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+158,0,"ipending_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+159,0,"imm_csr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("alu_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+140,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+141,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+142,0,"result_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+160,0,"addsub_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+161,0,"carry_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+162,0,"zero_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"sub_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+163,0,"comp_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+9,0,"logic_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"shift_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+8,0,"arithmetic_shift_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+164,0,"comp_result_extended_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("add_sub_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+140,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+141,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+8,0,"sub_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+161,0,"carry_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+162,0,"zero_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+160,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+165,0,"b_sub_rw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declQuad(c+166,0,"result_rw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->popPrefix();
    tracep->pushPrefix("comp_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+11,0,"a_31_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+168,0,"b_31_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+169,0,"diff_31_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+161,0,"carry_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+162,0,"zero_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+12,0,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+163,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+671,0,"EQUAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+672,0,"NOTEQUAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+673,0,"LESS_SIGNED",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+674,0,"GREATER_SIGNED",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+675,0,"LESS_UNSIGNED",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+676,0,"GREATER_UNSIGNED",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->popPrefix();
    tracep->pushPrefix("logic_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+140,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+141,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+9,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+673,0,"XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+675,0,"OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+676,0,"AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->popPrefix();
    tracep->pushPrefix("result_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+160,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+164,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"c_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"d_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+13,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+142,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+668,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+669,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+670,0,"C",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+677,0,"D",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->popPrefix();
    tracep->pushPrefix("shift_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+140,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+141,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+8,0,"arithmetic_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+170,0,"b_5_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+672,0,"SHIFT_LEFT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+674,0,"SHIFT_RIGHT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("controller_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+633,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+634,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+123,0,"instruction_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+124,0,"branch_op_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+125,0,"imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+126,0,"ir_en_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+127,0,"pc_add_imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+128,0,"pc_en_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+129,0,"pc_sel_alu_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+130,0,"pc_sel_pc_base_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+133,0,"rf_we_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+134,0,"sel_addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+135,0,"sel_b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+136,0,"sel_mem_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+137,0,"sel_pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"sel_imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"we_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"alu_op_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBit(c+150,0,"csr_write_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+151,0,"csr_set_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+152,0,"csr_clear_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+153,0,"csr_interrupt_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+154,0,"csr_mret_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+139,0,"sel_csr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+131,0,"pc_sel_mtvec_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+132,0,"pc_sel_mepc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+158,0,"ipending_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+678,0,"FETCH1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+679,0,"FETCH2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+680,0,"DECODE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+681,0,"R_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+682,0,"I_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+683,0,"S_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+684,0,"B_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+685,0,"U_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+686,0,"J_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+687,0,"BREAK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+688,0,"LOAD1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+689,0,"LOAD2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+690,0,"JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+691,0,"CSR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+692,0,"INTERRUPT_RETURN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+693,0,"OPCODE_JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+694,0,"OPCODE_JAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+695,0,"OPCODE_LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+696,0,"OPCODE_SYSTEM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+697,0,"OPCODE_LOAD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+698,0,"OPCODE_STORE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+699,0,"OPCODE_BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+700,0,"OPCODE_IMM_ARITH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+701,0,"OPCODE_ARITH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+671,0,"F3_ADD_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+672,0,"F3_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+702,0,"F3_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+703,0,"F3_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+673,0,"F3_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+674,0,"F3_SRL_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+675,0,"F3_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+676,0,"F3_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+171,0,"opcode_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+172,0,"funct3_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+173,0,"funct7_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+174,0,"imm_i_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+175,0,"imm_s_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+176,0,"imm_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+177,0,"imm_j_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+178,0,"imm_u_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+179,0,"state_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+180,0,"next_state_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("csr_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+633,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+634,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+181,0,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+159,0,"wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+113,0,"irq_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+143,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+150,0,"write_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+151,0,"set_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+152,0,"clear_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+153,0,"interrupt_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+154,0,"mret_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+155,0,"rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+156,0,"mtvec_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+157,0,"mepc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+158,0,"ipending_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+182,0,"mstatus_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+183,0,"mie_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+156,0,"mtvec_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+157,0,"mepc_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+184,0,"mcause_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+185,0,"mip_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("ir_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+633,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+126,0,"enable_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"d_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+123,0,"q_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_alu_imm", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+142,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+125,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+138,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+145,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_alu_pc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+145,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+146,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+147,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+148,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_final", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+148,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+155,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+139,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+149,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_imm_csr", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+140,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+125,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+138,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+159,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_imm_rb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+125,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+135,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+141,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_mem_addr", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+143,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+142,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+134,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+90,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_mem_pc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+143,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+93,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+136,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+146,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("pc_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+633,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+634,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+144,0,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+129,0,"sel_alu_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+130,0,"sel_pc_base_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+127,0,"add_imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+125,0,"imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+142,0,"alu_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+143,0,"addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+131,0,"sel_mtvec_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+156,0,"mtvec_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+132,0,"sel_mepc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+157,0,"mepc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+186,0,"pc_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+143,0,"next_pc_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+187,0,"add_op_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+188,0,"pc_plus_offset_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+189,0,"next_pc_plus_offset_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("rf_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+633,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+190,0,"aa_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+191,0,"ab_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+192,0,"aw_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+133,0,"wren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+149,0,"wrdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+140,0,"a_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("reg_array_r", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+14+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("decoder_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+90,0,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+94,0,"en_ram_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"en_leds_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+96,0,"en_7_seg_lcd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+97,0,"en_buttons_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("leds_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+633,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+634,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+90,0,"waddr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+91,0,"wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+99,0,"led_r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+103,0,"led_g_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+107,0,"led_b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declBus(c+706,0,"NUM_COLS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+707,0,"NUM_ROWS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+708,0,"TOTAL_LEDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+709,0,"BASE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+193,0,"col_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+194,0,"row_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+46,0,"update_r_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"update_g_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+48,0,"update_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+49,0,"new_val_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+195,0,"is_base_addr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+196,0,"update_mask_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+200,0,"new_values_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+99,0,"led_r_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+103,0,"led_g_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+107,0,"led_b_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->pushPrefix("gen_rows[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+710,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+204,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+205,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+206,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+707,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+207,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+208,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+209,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+711,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+210,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+211,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+212,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+712,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+213,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+214,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+215,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+713,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+216,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+217,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+218,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+714,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+219,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+220,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+221,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+715,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+222,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+223,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+224,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+716,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+225,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+226,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+227,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+717,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+228,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+229,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+230,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+718,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+231,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+232,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+233,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+719,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+234,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+235,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+236,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+720,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+237,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+238,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+239,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+706,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+240,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+241,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+242,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+721,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+243,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+244,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+245,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+722,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+246,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+247,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+248,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+723,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+249,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+250,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+251,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+724,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+252,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+253,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+254,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+725,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+255,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+256,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+257,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+726,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+258,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+259,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+260,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+727,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+261,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+262,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+263,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+728,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+264,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+265,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+266,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+729,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+267,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+268,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+269,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+730,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+270,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+271,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+272,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+731,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+273,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+274,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+275,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+732,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+276,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+277,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+278,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+733,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+279,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+280,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+281,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+734,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+282,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+283,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+284,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+735,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+285,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+286,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+287,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+736,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+288,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+289,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+290,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+737,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+291,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+292,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+293,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+738,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+294,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+295,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+296,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+739,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+297,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+298,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+299,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+740,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+300,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+301,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+302,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+741,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+303,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+304,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+305,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+742,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+306,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+307,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+308,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+743,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+309,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+310,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+311,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+744,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+312,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+313,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+314,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+745,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+315,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+316,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+317,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+746,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+318,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+319,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+320,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+747,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+321,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+322,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+323,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+748,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+324,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+325,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+326,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+749,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+327,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+328,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+329,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+750,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+330,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+331,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+332,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+751,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+333,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+334,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+335,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+752,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+336,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+337,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+338,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+753,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+339,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+340,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+341,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+754,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+342,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+343,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+344,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+755,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+345,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+346,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+347,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+756,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+348,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+349,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+350,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+757,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+351,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+352,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+353,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+758,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+354,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+355,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+356,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+759,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+357,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+358,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+359,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+760,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+360,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+361,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+362,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+761,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+363,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+364,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+365,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+762,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+366,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+367,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+368,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+763,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+369,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+370,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+371,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+764,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+372,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+373,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+374,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+765,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+375,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+376,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+377,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+766,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+378,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+379,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+380,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+767,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+381,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+382,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+383,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+768,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+384,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+385,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+386,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+769,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+387,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+388,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+389,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+770,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+390,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+391,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+392,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+771,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+393,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+394,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+395,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+772,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+396,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+397,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+398,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+773,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+399,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+400,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+401,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+774,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+402,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+403,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+404,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+775,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+405,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+406,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+407,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+776,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+408,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+409,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+410,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+777,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+411,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+412,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+413,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+778,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+414,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+415,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+416,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+779,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+417,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+418,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+419,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+780,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+420,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+421,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+422,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+781,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+423,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+424,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+425,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+782,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+426,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+427,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+428,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+783,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+429,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+430,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+431,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+784,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+432,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+433,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+434,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+785,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+435,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+436,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+437,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+786,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+438,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+439,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+440,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+787,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+441,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+442,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+443,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+788,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+444,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+445,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+446,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+789,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+447,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+448,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+449,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+790,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+450,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+451,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+452,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+791,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+453,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+454,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+455,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+792,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+456,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+457,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+458,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+793,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+459,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+460,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+461,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+794,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+462,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+463,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+464,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+795,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+465,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+466,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+467,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+796,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+468,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+469,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+470,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+797,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+471,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+472,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+473,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+798,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+474,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+475,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+476,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+799,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+477,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+478,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+479,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+800,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+480,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+481,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+482,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+801,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+483,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+484,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+485,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+802,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+486,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+487,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+488,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+803,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+489,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+490,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+491,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+804,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+492,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+493,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+494,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+805,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+495,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+496,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+497,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+806,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+498,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+499,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+500,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+807,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+501,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+502,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+503,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+808,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+504,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+505,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+506,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+809,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+507,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+508,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+509,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+810,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+510,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+511,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+512,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+811,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+513,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+514,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+515,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+812,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+516,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+517,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+518,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+813,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+519,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+520,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+521,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+814,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+522,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+523,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+524,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+815,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+525,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+526,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+527,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+816,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+528,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+529,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+530,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+817,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+531,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+532,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+533,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+818,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+534,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+535,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+536,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+819,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+537,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+538,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+539,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+820,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+540,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+541,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+542,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+821,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+543,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+544,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+545,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+822,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+546,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+547,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+548,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+823,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+549,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+550,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+551,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+824,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+552,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+553,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+554,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+825,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+555,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+556,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+557,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+826,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+558,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+559,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+560,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+827,0,"led_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+561,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+562,0,"color_update_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+563,0,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+98,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+112,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+97,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("seven_seg_lcd_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+633,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+634,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+96,0,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+90,0,"waddr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+91,0,"wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+111,0,"disp_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+828,0,"BASE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+829,0,"RESET_DATA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+111,0,"lcd_content_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_mem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+830,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+633,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+94,0,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+90,0,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+91,0,"wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+98,0,"rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+831,0,"BASE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+663,0,"mem_latence_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+664,0,"read_file_descriptor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("tb_cpu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+4,0,"irq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+564,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+565,0,"we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"test_failed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("uut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"rdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+4,0,"irq_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+564,0,"addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"wdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+565,0,"we_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+566,0,"instruction_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+567,0,"branch_op_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+568,0,"imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+569,0,"ir_en_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+570,0,"pc_add_imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+571,0,"cont_pc_en_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+572,0,"pc_sel_alu_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+573,0,"pc_sel_pc_base_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+574,0,"pc_sel_mtvec_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+575,0,"pc_sel_mepc_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+576,0,"rf_we_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+577,0,"sel_addr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+578,0,"sel_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+579,0,"sel_mem_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+580,0,"sel_pc_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+581,0,"sel_imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+582,0,"sel_csr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+51,0,"alu_op_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+583,0,"ra_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"rb_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+584,0,"op_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+585,0,"alu_res_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+586,0,"next_pc_addr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+587,0,"pc_en_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+588,0,"alu_mux_imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+665,0,"pc_mux_rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+589,0,"sel_pc_or_mem_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+666,0,"alu_pc_res_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+667,0,"final_mux_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+590,0,"csr_we_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+591,0,"csr_set_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+592,0,"csr_clear_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+593,0,"csr_interrupt_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+594,0,"csr_mret_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+595,0,"csr_rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+596,0,"mtvec_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+597,0,"mepc_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+598,0,"ipending_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+599,0,"imm_csr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("alu_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+583,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+584,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+51,0,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+585,0,"result_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+600,0,"addsub_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+601,0,"carry_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+602,0,"zero_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+52,0,"sub_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+603,0,"comp_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+53,0,"logic_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+54,0,"shift_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+52,0,"arithmetic_shift_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+604,0,"comp_result_extended_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("add_sub_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+583,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+584,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+52,0,"sub_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+601,0,"carry_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+602,0,"zero_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+600,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+605,0,"b_sub_rw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declQuad(c+606,0,"result_rw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->popPrefix();
    tracep->pushPrefix("comp_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+55,0,"a_31_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+608,0,"b_31_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+609,0,"diff_31_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+601,0,"carry_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+602,0,"zero_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+56,0,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+603,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+671,0,"EQUAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+672,0,"NOTEQUAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+673,0,"LESS_SIGNED",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+674,0,"GREATER_SIGNED",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+675,0,"LESS_UNSIGNED",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+676,0,"GREATER_UNSIGNED",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->popPrefix();
    tracep->pushPrefix("logic_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+583,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+584,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,0,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+53,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+673,0,"XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+675,0,"OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+676,0,"AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->popPrefix();
    tracep->pushPrefix("result_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+600,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+604,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+53,0,"c_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+54,0,"d_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+57,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+585,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+668,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+669,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+670,0,"C",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+677,0,"D",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->popPrefix();
    tracep->pushPrefix("shift_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+583,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+584,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,0,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+52,0,"arithmetic_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+54,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+610,0,"b_5_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+672,0,"SHIFT_LEFT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+674,0,"SHIFT_RIGHT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("controller_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+566,0,"instruction_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+567,0,"branch_op_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+568,0,"imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+569,0,"ir_en_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+570,0,"pc_add_imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+571,0,"pc_en_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+572,0,"pc_sel_alu_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+573,0,"pc_sel_pc_base_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+576,0,"rf_we_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+577,0,"sel_addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+578,0,"sel_b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+579,0,"sel_mem_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+580,0,"sel_pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+581,0,"sel_imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+565,0,"we_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+51,0,"alu_op_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBit(c+590,0,"csr_write_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+591,0,"csr_set_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+592,0,"csr_clear_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+593,0,"csr_interrupt_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+594,0,"csr_mret_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+582,0,"sel_csr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+574,0,"pc_sel_mtvec_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+575,0,"pc_sel_mepc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+598,0,"ipending_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+678,0,"FETCH1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+679,0,"FETCH2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+680,0,"DECODE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+681,0,"R_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+682,0,"I_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+683,0,"S_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+684,0,"B_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+685,0,"U_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+686,0,"J_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+687,0,"BREAK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+688,0,"LOAD1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+689,0,"LOAD2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+690,0,"JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+691,0,"CSR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+692,0,"INTERRUPT_RETURN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+693,0,"OPCODE_JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+694,0,"OPCODE_JAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+695,0,"OPCODE_LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+696,0,"OPCODE_SYSTEM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+697,0,"OPCODE_LOAD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+698,0,"OPCODE_STORE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+699,0,"OPCODE_BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+700,0,"OPCODE_IMM_ARITH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+701,0,"OPCODE_ARITH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+671,0,"F3_ADD_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+672,0,"F3_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+702,0,"F3_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+703,0,"F3_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+673,0,"F3_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+674,0,"F3_SRL_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+675,0,"F3_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+676,0,"F3_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+611,0,"opcode_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+612,0,"funct3_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+613,0,"funct7_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+614,0,"imm_i_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+615,0,"imm_s_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+616,0,"imm_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+617,0,"imm_j_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+618,0,"imm_u_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+619,0,"state_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+620,0,"next_state_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("csr_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+621,0,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+599,0,"wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+4,0,"irq_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+586,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+590,0,"write_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+591,0,"set_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+592,0,"clear_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+593,0,"interrupt_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+594,0,"mret_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+595,0,"rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+596,0,"mtvec_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+597,0,"mepc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+598,0,"ipending_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+622,0,"mstatus_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+623,0,"mie_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+596,0,"mtvec_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+597,0,"mepc_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+624,0,"mcause_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+625,0,"mip_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("ir_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+569,0,"enable_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"d_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+566,0,"q_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_alu_imm", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+585,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+568,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+581,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+588,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_alu_pc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+588,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+665,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+589,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+666,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_final", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+666,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+595,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+582,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+667,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_imm_csr", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+583,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+568,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+581,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+599,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_imm_rb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+568,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+578,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+584,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_mem_addr", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+586,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+585,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+577,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+564,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_mem_pc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+586,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+3,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+579,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+665,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+704,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+705,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("pc_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+587,0,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+572,0,"sel_alu_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+573,0,"sel_pc_base_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+570,0,"add_imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+568,0,"imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+585,0,"alu_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+586,0,"addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+574,0,"sel_mtvec_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+596,0,"mtvec_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+575,0,"sel_mepc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+597,0,"mepc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+626,0,"pc_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+586,0,"next_pc_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+627,0,"add_op_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+628,0,"pc_plus_offset_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+629,0,"next_pc_plus_offset_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("rf_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+630,0,"aa_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+631,0,"ab_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+632,0,"aw_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+576,0,"wren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+667,0,"wrdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+583,0,"a_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("reg_array_r", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+58+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_init_top(Vtb_cpu___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_init_top\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_cpu___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_cpu___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_cpu___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_cpu___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_cpu___024root__trace_register(Vtb_cpu___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_register\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_cpu___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_cpu___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_cpu___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_cpu___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_const_0_sub_0(Vtb_cpu___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_cpu___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_const_0\n"); );
    // Init
    Vtb_cpu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu___024root*>(voidSelf);
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_cpu___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_const_0_sub_0(Vtb_cpu___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_const_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+668,(0U),2);
    bufp->fullCData(oldp+669,(1U),2);
    bufp->fullCData(oldp+670,(2U),2);
    bufp->fullCData(oldp+671,(0U),3);
    bufp->fullCData(oldp+672,(1U),3);
    bufp->fullCData(oldp+673,(4U),3);
    bufp->fullCData(oldp+674,(5U),3);
    bufp->fullCData(oldp+675,(6U),3);
    bufp->fullCData(oldp+676,(7U),3);
    bufp->fullCData(oldp+677,(3U),2);
    bufp->fullCData(oldp+678,(0U),4);
    bufp->fullCData(oldp+679,(1U),4);
    bufp->fullCData(oldp+680,(2U),4);
    bufp->fullCData(oldp+681,(3U),4);
    bufp->fullCData(oldp+682,(4U),4);
    bufp->fullCData(oldp+683,(5U),4);
    bufp->fullCData(oldp+684,(6U),4);
    bufp->fullCData(oldp+685,(7U),4);
    bufp->fullCData(oldp+686,(8U),4);
    bufp->fullCData(oldp+687,(9U),4);
    bufp->fullCData(oldp+688,(0xaU),4);
    bufp->fullCData(oldp+689,(0xbU),4);
    bufp->fullCData(oldp+690,(0xcU),4);
    bufp->fullCData(oldp+691,(0xfU),4);
    bufp->fullCData(oldp+692,(0xeU),4);
    bufp->fullCData(oldp+693,(0x67U),7);
    bufp->fullCData(oldp+694,(0x6fU),7);
    bufp->fullCData(oldp+695,(0x37U),7);
    bufp->fullCData(oldp+696,(0x73U),7);
    bufp->fullCData(oldp+697,(3U),7);
    bufp->fullCData(oldp+698,(0x23U),7);
    bufp->fullCData(oldp+699,(0x63U),7);
    bufp->fullCData(oldp+700,(0x13U),7);
    bufp->fullCData(oldp+701,(0x33U),7);
    bufp->fullCData(oldp+702,(2U),3);
    bufp->fullCData(oldp+703,(3U),3);
    bufp->fullBit(oldp+704,(0U));
    bufp->fullBit(oldp+705,(1U));
    bufp->fullIData(oldp+706,(0xcU),32);
    bufp->fullIData(oldp+707,(0xaU),32);
    bufp->fullIData(oldp+708,(0x78U),32);
    bufp->fullIData(oldp+709,(0x50000000U),32);
    bufp->fullIData(oldp+710,(0U),32);
    bufp->fullIData(oldp+711,(0xbU),32);
    bufp->fullIData(oldp+712,(1U),32);
    bufp->fullIData(oldp+713,(2U),32);
    bufp->fullIData(oldp+714,(3U),32);
    bufp->fullIData(oldp+715,(4U),32);
    bufp->fullIData(oldp+716,(5U),32);
    bufp->fullIData(oldp+717,(6U),32);
    bufp->fullIData(oldp+718,(7U),32);
    bufp->fullIData(oldp+719,(8U),32);
    bufp->fullIData(oldp+720,(9U),32);
    bufp->fullIData(oldp+721,(0x16U),32);
    bufp->fullIData(oldp+722,(0x17U),32);
    bufp->fullIData(oldp+723,(0xdU),32);
    bufp->fullIData(oldp+724,(0xeU),32);
    bufp->fullIData(oldp+725,(0xfU),32);
    bufp->fullIData(oldp+726,(0x10U),32);
    bufp->fullIData(oldp+727,(0x11U),32);
    bufp->fullIData(oldp+728,(0x12U),32);
    bufp->fullIData(oldp+729,(0x13U),32);
    bufp->fullIData(oldp+730,(0x14U),32);
    bufp->fullIData(oldp+731,(0x15U),32);
    bufp->fullIData(oldp+732,(0x18U),32);
    bufp->fullIData(oldp+733,(0x22U),32);
    bufp->fullIData(oldp+734,(0x23U),32);
    bufp->fullIData(oldp+735,(0x19U),32);
    bufp->fullIData(oldp+736,(0x1aU),32);
    bufp->fullIData(oldp+737,(0x1bU),32);
    bufp->fullIData(oldp+738,(0x1cU),32);
    bufp->fullIData(oldp+739,(0x1dU),32);
    bufp->fullIData(oldp+740,(0x1eU),32);
    bufp->fullIData(oldp+741,(0x1fU),32);
    bufp->fullIData(oldp+742,(0x20U),32);
    bufp->fullIData(oldp+743,(0x21U),32);
    bufp->fullIData(oldp+744,(0x24U),32);
    bufp->fullIData(oldp+745,(0x2eU),32);
    bufp->fullIData(oldp+746,(0x2fU),32);
    bufp->fullIData(oldp+747,(0x25U),32);
    bufp->fullIData(oldp+748,(0x26U),32);
    bufp->fullIData(oldp+749,(0x27U),32);
    bufp->fullIData(oldp+750,(0x28U),32);
    bufp->fullIData(oldp+751,(0x29U),32);
    bufp->fullIData(oldp+752,(0x2aU),32);
    bufp->fullIData(oldp+753,(0x2bU),32);
    bufp->fullIData(oldp+754,(0x2cU),32);
    bufp->fullIData(oldp+755,(0x2dU),32);
    bufp->fullIData(oldp+756,(0x30U),32);
    bufp->fullIData(oldp+757,(0x3aU),32);
    bufp->fullIData(oldp+758,(0x3bU),32);
    bufp->fullIData(oldp+759,(0x31U),32);
    bufp->fullIData(oldp+760,(0x32U),32);
    bufp->fullIData(oldp+761,(0x33U),32);
    bufp->fullIData(oldp+762,(0x34U),32);
    bufp->fullIData(oldp+763,(0x35U),32);
    bufp->fullIData(oldp+764,(0x36U),32);
    bufp->fullIData(oldp+765,(0x37U),32);
    bufp->fullIData(oldp+766,(0x38U),32);
    bufp->fullIData(oldp+767,(0x39U),32);
    bufp->fullIData(oldp+768,(0x3cU),32);
    bufp->fullIData(oldp+769,(0x46U),32);
    bufp->fullIData(oldp+770,(0x47U),32);
    bufp->fullIData(oldp+771,(0x3dU),32);
    bufp->fullIData(oldp+772,(0x3eU),32);
    bufp->fullIData(oldp+773,(0x3fU),32);
    bufp->fullIData(oldp+774,(0x40U),32);
    bufp->fullIData(oldp+775,(0x41U),32);
    bufp->fullIData(oldp+776,(0x42U),32);
    bufp->fullIData(oldp+777,(0x43U),32);
    bufp->fullIData(oldp+778,(0x44U),32);
    bufp->fullIData(oldp+779,(0x45U),32);
    bufp->fullIData(oldp+780,(0x48U),32);
    bufp->fullIData(oldp+781,(0x52U),32);
    bufp->fullIData(oldp+782,(0x53U),32);
    bufp->fullIData(oldp+783,(0x49U),32);
    bufp->fullIData(oldp+784,(0x4aU),32);
    bufp->fullIData(oldp+785,(0x4bU),32);
    bufp->fullIData(oldp+786,(0x4cU),32);
    bufp->fullIData(oldp+787,(0x4dU),32);
    bufp->fullIData(oldp+788,(0x4eU),32);
    bufp->fullIData(oldp+789,(0x4fU),32);
    bufp->fullIData(oldp+790,(0x50U),32);
    bufp->fullIData(oldp+791,(0x51U),32);
    bufp->fullIData(oldp+792,(0x54U),32);
    bufp->fullIData(oldp+793,(0x5eU),32);
    bufp->fullIData(oldp+794,(0x5fU),32);
    bufp->fullIData(oldp+795,(0x55U),32);
    bufp->fullIData(oldp+796,(0x56U),32);
    bufp->fullIData(oldp+797,(0x57U),32);
    bufp->fullIData(oldp+798,(0x58U),32);
    bufp->fullIData(oldp+799,(0x59U),32);
    bufp->fullIData(oldp+800,(0x5aU),32);
    bufp->fullIData(oldp+801,(0x5bU),32);
    bufp->fullIData(oldp+802,(0x5cU),32);
    bufp->fullIData(oldp+803,(0x5dU),32);
    bufp->fullIData(oldp+804,(0x60U),32);
    bufp->fullIData(oldp+805,(0x6aU),32);
    bufp->fullIData(oldp+806,(0x6bU),32);
    bufp->fullIData(oldp+807,(0x61U),32);
    bufp->fullIData(oldp+808,(0x62U),32);
    bufp->fullIData(oldp+809,(0x63U),32);
    bufp->fullIData(oldp+810,(0x64U),32);
    bufp->fullIData(oldp+811,(0x65U),32);
    bufp->fullIData(oldp+812,(0x66U),32);
    bufp->fullIData(oldp+813,(0x67U),32);
    bufp->fullIData(oldp+814,(0x68U),32);
    bufp->fullIData(oldp+815,(0x69U),32);
    bufp->fullIData(oldp+816,(0x6cU),32);
    bufp->fullIData(oldp+817,(0x76U),32);
    bufp->fullIData(oldp+818,(0x77U),32);
    bufp->fullIData(oldp+819,(0x6dU),32);
    bufp->fullIData(oldp+820,(0x6eU),32);
    bufp->fullIData(oldp+821,(0x6fU),32);
    bufp->fullIData(oldp+822,(0x70U),32);
    bufp->fullIData(oldp+823,(0x71U),32);
    bufp->fullIData(oldp+824,(0x72U),32);
    bufp->fullIData(oldp+825,(0x73U),32);
    bufp->fullIData(oldp+826,(0x74U),32);
    bufp->fullIData(oldp+827,(0x75U),32);
    bufp->fullIData(oldp+828,(0x60000000U),32);
    bufp->fullIData(oldp+829,(0U),32);
    bufp->fullIData(oldp+830,(0xa0000000U),32);
    bufp->fullIData(oldp+831,(0x80000000U),32);
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_full_0_sub_0(Vtb_cpu___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_cpu___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_full_0\n"); );
    // Init
    Vtb_cpu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu___024root*>(voidSelf);
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_cpu___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_full_0_sub_0(Vtb_cpu___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_full_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelfRef.tb_cpu__DOT__clk));
    bufp->fullBit(oldp+2,(vlSelfRef.tb_cpu__DOT__rst));
    bufp->fullIData(oldp+3,(vlSelfRef.tb_cpu__DOT__rdata),32);
    bufp->fullBit(oldp+4,(vlSelfRef.tb_cpu__DOT__irq));
    bufp->fullBit(oldp+5,(vlSelfRef.tb_cpu__DOT__test_failed));
    bufp->fullCData(oldp+6,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w),6);
    bufp->fullIData(oldp+7,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                            [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                       >> 0x14U))]),32);
    bufp->fullBit(oldp+8,((1U & ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w) 
                                 >> 3U))));
    bufp->fullIData(oldp+9,(((4U == (7U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                              ? (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                 ^ vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)
                              : ((6U == (7U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                                  ? (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                     | vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)
                                  : ((7U == (7U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                                      ? (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                         & vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)
                                      : 0U)))),32);
    bufp->fullIData(oldp+10,(((1U == (7U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                               ? (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                  << (0x1fU & vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w))
                               : ((5U == (7U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                                   ? ((8U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w))
                                       ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w, 
                                                        (0x1fU 
                                                         & vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w))
                                       : (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                          >> (0x1fU 
                                              & vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)))
                                   : 0U))),32);
    bufp->fullBit(oldp+11,((vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                            [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                       >> 0xfU))] >> 0x1fU)));
    bufp->fullCData(oldp+12,((7U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w))),3);
    bufp->fullCData(oldp+13,((3U & ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w) 
                                    >> 4U))),2);
    bufp->fullIData(oldp+14,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[0]),32);
    bufp->fullIData(oldp+15,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[1]),32);
    bufp->fullIData(oldp+16,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[2]),32);
    bufp->fullIData(oldp+17,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[3]),32);
    bufp->fullIData(oldp+18,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[4]),32);
    bufp->fullIData(oldp+19,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[5]),32);
    bufp->fullIData(oldp+20,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[6]),32);
    bufp->fullIData(oldp+21,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[7]),32);
    bufp->fullIData(oldp+22,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[8]),32);
    bufp->fullIData(oldp+23,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[9]),32);
    bufp->fullIData(oldp+24,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[10]),32);
    bufp->fullIData(oldp+25,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[11]),32);
    bufp->fullIData(oldp+26,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[12]),32);
    bufp->fullIData(oldp+27,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[13]),32);
    bufp->fullIData(oldp+28,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[14]),32);
    bufp->fullIData(oldp+29,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[15]),32);
    bufp->fullIData(oldp+30,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[16]),32);
    bufp->fullIData(oldp+31,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[17]),32);
    bufp->fullIData(oldp+32,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[18]),32);
    bufp->fullIData(oldp+33,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[19]),32);
    bufp->fullIData(oldp+34,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[20]),32);
    bufp->fullIData(oldp+35,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[21]),32);
    bufp->fullIData(oldp+36,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[22]),32);
    bufp->fullIData(oldp+37,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[23]),32);
    bufp->fullIData(oldp+38,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[24]),32);
    bufp->fullIData(oldp+39,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[25]),32);
    bufp->fullIData(oldp+40,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[26]),32);
    bufp->fullIData(oldp+41,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[27]),32);
    bufp->fullIData(oldp+42,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[28]),32);
    bufp->fullIData(oldp+43,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[29]),32);
    bufp->fullIData(oldp+44,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[30]),32);
    bufp->fullIData(oldp+45,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[31]),32);
    bufp->fullBit(oldp+46,((1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                  [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                             >> 0x14U))] 
                                  >> 8U))));
    bufp->fullBit(oldp+47,((1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                  [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                             >> 0x14U))] 
                                  >> 9U))));
    bufp->fullBit(oldp+48,((1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                  [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                             >> 0x14U))] 
                                  >> 0xaU))));
    bufp->fullSData(oldp+49,((vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                              [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                         >> 0x14U))] 
                              >> 0x10U)),16);
    bufp->fullIData(oldp+50,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                             [(0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U))]),32);
    bufp->fullCData(oldp+51,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w),6);
    bufp->fullBit(oldp+52,((1U & ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w) 
                                  >> 3U))));
    bufp->fullIData(oldp+53,(((4U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                               ? (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                  ^ vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)
                               : ((6U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                                   ? (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                      | vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)
                                   : ((7U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                                       ? (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                          & vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)
                                       : 0U)))),32);
    bufp->fullIData(oldp+54,(((1U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                               ? (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                  << (0x1fU & vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w))
                               : ((5U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                                   ? ((8U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w))
                                       ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w, 
                                                        (0x1fU 
                                                         & vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w))
                                       : (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                          >> (0x1fU 
                                              & vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)))
                                   : 0U))),32);
    bufp->fullBit(oldp+55,((vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                            [(0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                       >> 0xfU))] >> 0x1fU)));
    bufp->fullCData(oldp+56,((7U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w))),3);
    bufp->fullCData(oldp+57,((3U & ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w) 
                                    >> 4U))),2);
    bufp->fullIData(oldp+58,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[0]),32);
    bufp->fullIData(oldp+59,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[1]),32);
    bufp->fullIData(oldp+60,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[2]),32);
    bufp->fullIData(oldp+61,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[3]),32);
    bufp->fullIData(oldp+62,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[4]),32);
    bufp->fullIData(oldp+63,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[5]),32);
    bufp->fullIData(oldp+64,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[6]),32);
    bufp->fullIData(oldp+65,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[7]),32);
    bufp->fullIData(oldp+66,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[8]),32);
    bufp->fullIData(oldp+67,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[9]),32);
    bufp->fullIData(oldp+68,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[10]),32);
    bufp->fullIData(oldp+69,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[11]),32);
    bufp->fullIData(oldp+70,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[12]),32);
    bufp->fullIData(oldp+71,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[13]),32);
    bufp->fullIData(oldp+72,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[14]),32);
    bufp->fullIData(oldp+73,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[15]),32);
    bufp->fullIData(oldp+74,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[16]),32);
    bufp->fullIData(oldp+75,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[17]),32);
    bufp->fullIData(oldp+76,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[18]),32);
    bufp->fullIData(oldp+77,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[19]),32);
    bufp->fullIData(oldp+78,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[20]),32);
    bufp->fullIData(oldp+79,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[21]),32);
    bufp->fullIData(oldp+80,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[22]),32);
    bufp->fullIData(oldp+81,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[23]),32);
    bufp->fullIData(oldp+82,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[24]),32);
    bufp->fullIData(oldp+83,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[25]),32);
    bufp->fullIData(oldp+84,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[26]),32);
    bufp->fullIData(oldp+85,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[27]),32);
    bufp->fullIData(oldp+86,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[28]),32);
    bufp->fullIData(oldp+87,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[29]),32);
    bufp->fullIData(oldp+88,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[30]),32);
    bufp->fullIData(oldp+89,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[31]),32);
    bufp->fullIData(oldp+90,(vlSelfRef.tb__DOT__waddr_w),32);
    bufp->fullIData(oldp+91,(vlSelfRef.tb__DOT__wdata_w),32);
    bufp->fullBit(oldp+92,(vlSelfRef.tb__DOT__we_w));
    bufp->fullIData(oldp+93,(vlSelfRef.tb__DOT__mux_out_w),32);
    bufp->fullBit(oldp+94,(vlSelfRef.tb__DOT__en_ram_w));
    bufp->fullBit(oldp+95,(vlSelfRef.tb__DOT__en_leds_w));
    bufp->fullBit(oldp+96,(((0x60000000U <= vlSelfRef.tb__DOT__waddr_w) 
                            & (0x60001000U > vlSelfRef.tb__DOT__waddr_w))));
    bufp->fullBit(oldp+97,(vlSelfRef.tb__DOT__en_buttons_w));
    bufp->fullIData(oldp+98,(vlSelfRef.tb__DOT__mem_rdata_w),32);
    bufp->fullWData(oldp+99,(vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r),120);
    bufp->fullWData(oldp+103,(vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r),120);
    bufp->fullWData(oldp+107,(vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r),120);
    bufp->fullIData(oldp+111,(vlSelfRef.tb__DOT__seven_seg_lcd_inst__DOT__lcd_content_r),32);
    bufp->fullIData(oldp+112,(vlSelfRef.tb__DOT__buttons_rdata_w),32);
    bufp->fullBit(oldp+113,((0U != vlSelfRef.tb__DOT__buttons_inst__DOT__src_r)));
    bufp->fullIData(oldp+114,(vlSelfRef.tb__DOT__buttons_inst__DOT__src_r),32);
    bufp->fullIData(oldp+115,(vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r),20);
    bufp->fullSData(oldp+116,(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r),16);
    bufp->fullCData(oldp+117,(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r),8);
    bufp->fullSData(oldp+118,(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r),10);
    bufp->fullIData(oldp+119,(vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+120,(vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk2__DOT__j),32);
    bufp->fullIData(oldp+121,(vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+122,(vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk4__DOT__j),32);
    bufp->fullIData(oldp+123,(vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w),32);
    bufp->fullBit(oldp+124,(vlSelfRef.tb__DOT__cpu_inst__DOT__branch_op_w));
    bufp->fullIData(oldp+125,(vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w),32);
    bufp->fullBit(oldp+126,(vlSelfRef.tb__DOT__cpu_inst__DOT__ir_en_w));
    bufp->fullBit(oldp+127,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_add_imm_w));
    bufp->fullBit(oldp+128,(vlSelfRef.tb__DOT__cpu_inst__DOT__cont_pc_en_w));
    bufp->fullBit(oldp+129,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_alu_w));
    bufp->fullBit(oldp+130,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_pc_base_w));
    bufp->fullBit(oldp+131,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_mtvec_w));
    bufp->fullBit(oldp+132,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_mepc_w));
    bufp->fullBit(oldp+133,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_we_w));
    bufp->fullBit(oldp+134,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_addr_w));
    bufp->fullBit(oldp+135,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_b_w));
    bufp->fullBit(oldp+136,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w));
    bufp->fullBit(oldp+137,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_w));
    bufp->fullBit(oldp+138,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w));
    bufp->fullBit(oldp+139,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_csr_w));
    bufp->fullIData(oldp+140,(vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w),32);
    bufp->fullIData(oldp+141,(vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w),32);
    bufp->fullIData(oldp+142,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w),32);
    bufp->fullIData(oldp+143,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r),32);
    bufp->fullBit(oldp+144,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_en_w));
    bufp->fullIData(oldp+145,(((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                    ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                    : 0U) : vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w)),32);
    bufp->fullIData(oldp+146,(((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                    ? vlSelfRef.tb__DOT__mux_out_w
                                    : 0U) : vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r)),32);
    bufp->fullBit(oldp+147,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w));
    bufp->fullIData(oldp+148,(((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w)
                                ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w)
                                    ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                        ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                            ? vlSelfRef.tb__DOT__mux_out_w
                                            : 0U) : vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r)
                                    : 0U) : ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                              ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                                  ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                                  : 0U)
                                              : vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w))),32);
    bufp->fullIData(oldp+149,(((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_csr_w)
                                ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_csr_w)
                                    ? ((0x300U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                   >> 0x14U))
                                        ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r
                                        : ((0x304U 
                                            == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))
                                            ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r
                                            : ((0x305U 
                                                == 
                                                (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                 >> 0x14U))
                                                ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r
                                                : (
                                                   (0x341U 
                                                    == 
                                                    (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                     >> 0x14U))
                                                    ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r
                                                    : 
                                                   ((0x342U 
                                                     == 
                                                     (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                      >> 0x14U))
                                                     ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r
                                                     : 
                                                    ((0x344U 
                                                      == 
                                                      (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                       >> 0x14U))
                                                      ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r
                                                      : 0U))))))
                                    : 0U) : ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w)
                                              ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w)
                                                  ? 
                                                 ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                                   ? 
                                                  ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                                    ? vlSelfRef.tb__DOT__mux_out_w
                                                    : 0U)
                                                   : vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r)
                                                  : 0U)
                                              : ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                                  ? 
                                                 ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                                   ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                                   : 0U)
                                                  : vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w)))),32);
    bufp->fullBit(oldp+150,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_we_w));
    bufp->fullBit(oldp+151,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_set_w));
    bufp->fullBit(oldp+152,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_clear_w));
    bufp->fullBit(oldp+153,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_interrupt_w));
    bufp->fullBit(oldp+154,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_mret_w));
    bufp->fullIData(oldp+155,(((0x300U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                           >> 0x14U))
                                ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r
                                : ((0x304U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                               >> 0x14U))
                                    ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r
                                    : ((0x305U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                   >> 0x14U))
                                        ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r
                                        : ((0x341U 
                                            == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))
                                            ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r
                                            : ((0x342U 
                                                == 
                                                (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                 >> 0x14U))
                                                ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r
                                                : (
                                                   (0x344U 
                                                    == 
                                                    (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                     >> 0x14U))
                                                    ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r
                                                    : 0U))))))),32);
    bufp->fullIData(oldp+156,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r),32);
    bufp->fullIData(oldp+157,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r),32);
    bufp->fullBit(oldp+158,(vlSelfRef.tb__DOT__cpu_inst__DOT__ipending_w));
    bufp->fullIData(oldp+159,(vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w),32);
    bufp->fullIData(oldp+160,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__addsub_result_w),32);
    bufp->fullBit(oldp+161,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__carry_w));
    bufp->fullBit(oldp+162,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__zero_w));
    bufp->fullBit(oldp+163,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__comp_result_w));
    bufp->fullIData(oldp+164,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__comp_result_w),32);
    bufp->fullIData(oldp+165,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__b_sub_rw),32);
    bufp->fullQData(oldp+166,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw),33);
    bufp->fullBit(oldp+168,((vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w 
                             >> 0x1fU)));
    bufp->fullBit(oldp+169,((vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__addsub_result_w 
                             >> 0x1fU)));
    bufp->fullCData(oldp+170,((0x1fU & vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)),5);
    bufp->fullCData(oldp+171,((0x7fU & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)),7);
    bufp->fullCData(oldp+172,((7U & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+173,((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                               >> 0x19U)),7);
    bufp->fullIData(oldp+174,(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__imm_i_w),32);
    bufp->fullIData(oldp+175,((((- (IData)((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0xfe0U 
                                             & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U)) 
                                            | (0x1fU 
                                               & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                  >> 7U))))),32);
    bufp->fullIData(oldp+176,((((- (IData)((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0x800U 
                                             & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                << 4U)) 
                                            | ((0x7e0U 
                                                & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                   >> 0x14U)) 
                                               | (0x1eU 
                                                  & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                     >> 7U)))))),32);
    bufp->fullIData(oldp+177,((((- (IData)((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x1fU))) 
                                << 0x14U) | ((0xff000U 
                                              & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w) 
                                             | ((0x800U 
                                                 & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                    >> 9U)) 
                                                | (0x7feU 
                                                   & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                      >> 0x14U)))))),32);
    bufp->fullIData(oldp+178,((0xfffff000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)),32);
    bufp->fullCData(oldp+179,(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r),4);
    bufp->fullCData(oldp+180,(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r),4);
    bufp->fullSData(oldp+181,((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                               >> 0x14U)),12);
    bufp->fullIData(oldp+182,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r),32);
    bufp->fullIData(oldp+183,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r),32);
    bufp->fullIData(oldp+184,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r),32);
    bufp->fullIData(oldp+185,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r),32);
    bufp->fullIData(oldp+186,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__pc_r),32);
    bufp->fullIData(oldp+187,(((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_add_imm_w)
                                ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                : 4U)),32);
    bufp->fullIData(oldp+188,((vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__pc_r 
                               + ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_add_imm_w)
                                   ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                   : 4U))),32);
    bufp->fullIData(oldp+189,(((IData)(4U) + vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r)),32);
    bufp->fullCData(oldp+190,((0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0xfU))),5);
    bufp->fullCData(oldp+191,((0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0x14U))),5);
    bufp->fullCData(oldp+192,((0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 7U))),5);
    bufp->fullCData(oldp+193,(vlSelfRef.tb__DOT__leds_inst__DOT__col_w),4);
    bufp->fullCData(oldp+194,(vlSelfRef.tb__DOT__leds_inst__DOT__row_w),4);
    bufp->fullBit(oldp+195,((0x50000000U == vlSelfRef.tb__DOT__waddr_w)));
    bufp->fullWData(oldp+196,(vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w),120);
    bufp->fullWData(oldp+200,(vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w),120);
    bufp->fullBit(oldp+204,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
    bufp->fullCData(oldp+205,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
    bufp->fullBit(oldp+206,(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80));
    bufp->fullBit(oldp+207,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
    bufp->fullCData(oldp+208,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
    bufp->fullBit(oldp+209,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+210,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
    bufp->fullCData(oldp+211,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
    bufp->fullBit(oldp+212,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+213,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
    bufp->fullCData(oldp+214,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
    bufp->fullBit(oldp+215,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+216,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
    bufp->fullCData(oldp+217,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
    bufp->fullBit(oldp+218,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+219,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
    bufp->fullCData(oldp+220,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
    bufp->fullBit(oldp+221,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+222,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
    bufp->fullCData(oldp+223,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
    bufp->fullBit(oldp+224,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+225,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
    bufp->fullCData(oldp+226,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
    bufp->fullBit(oldp+227,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+228,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
    bufp->fullCData(oldp+229,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
    bufp->fullBit(oldp+230,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+231,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
    bufp->fullCData(oldp+232,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
    bufp->fullBit(oldp+233,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+234,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
    bufp->fullCData(oldp+235,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
    bufp->fullBit(oldp+236,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+237,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
    bufp->fullCData(oldp+238,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
    bufp->fullBit(oldp+239,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+240,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
    bufp->fullCData(oldp+241,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
    bufp->fullBit(oldp+242,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+243,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
    bufp->fullCData(oldp+244,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
    bufp->fullBit(oldp+245,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+246,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
    bufp->fullCData(oldp+247,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
    bufp->fullBit(oldp+248,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+249,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
    bufp->fullCData(oldp+250,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
    bufp->fullBit(oldp+251,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+252,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
    bufp->fullCData(oldp+253,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
    bufp->fullBit(oldp+254,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+255,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
    bufp->fullCData(oldp+256,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
    bufp->fullBit(oldp+257,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+258,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
    bufp->fullCData(oldp+259,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
    bufp->fullBit(oldp+260,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+261,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
    bufp->fullCData(oldp+262,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
    bufp->fullBit(oldp+263,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+264,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
    bufp->fullCData(oldp+265,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
    bufp->fullBit(oldp+266,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+267,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
    bufp->fullCData(oldp+268,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
    bufp->fullBit(oldp+269,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+270,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
    bufp->fullCData(oldp+271,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
    bufp->fullBit(oldp+272,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+273,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
    bufp->fullCData(oldp+274,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
    bufp->fullBit(oldp+275,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+276,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
    bufp->fullCData(oldp+277,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
    bufp->fullBit(oldp+278,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+279,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
    bufp->fullCData(oldp+280,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
    bufp->fullBit(oldp+281,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+282,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
    bufp->fullCData(oldp+283,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
    bufp->fullBit(oldp+284,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+285,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
    bufp->fullCData(oldp+286,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
    bufp->fullBit(oldp+287,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+288,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
    bufp->fullCData(oldp+289,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
    bufp->fullBit(oldp+290,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+291,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
    bufp->fullCData(oldp+292,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
    bufp->fullBit(oldp+293,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+294,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
    bufp->fullCData(oldp+295,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
    bufp->fullBit(oldp+296,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+297,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
    bufp->fullCData(oldp+298,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
    bufp->fullBit(oldp+299,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+300,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
    bufp->fullCData(oldp+301,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
    bufp->fullBit(oldp+302,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+303,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
    bufp->fullCData(oldp+304,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
    bufp->fullBit(oldp+305,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+306,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
    bufp->fullCData(oldp+307,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
    bufp->fullBit(oldp+308,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+309,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
    bufp->fullCData(oldp+310,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
    bufp->fullBit(oldp+311,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+312,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
    bufp->fullCData(oldp+313,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
    bufp->fullBit(oldp+314,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+315,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
    bufp->fullCData(oldp+316,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
    bufp->fullBit(oldp+317,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+318,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
    bufp->fullCData(oldp+319,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
    bufp->fullBit(oldp+320,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+321,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
    bufp->fullCData(oldp+322,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
    bufp->fullBit(oldp+323,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+324,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
    bufp->fullCData(oldp+325,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
    bufp->fullBit(oldp+326,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+327,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
    bufp->fullCData(oldp+328,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
    bufp->fullBit(oldp+329,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+330,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
    bufp->fullCData(oldp+331,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
    bufp->fullBit(oldp+332,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+333,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
    bufp->fullCData(oldp+334,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
    bufp->fullBit(oldp+335,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+336,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
    bufp->fullCData(oldp+337,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
    bufp->fullBit(oldp+338,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+339,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
    bufp->fullCData(oldp+340,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
    bufp->fullBit(oldp+341,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+342,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
    bufp->fullCData(oldp+343,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
    bufp->fullBit(oldp+344,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+345,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
    bufp->fullCData(oldp+346,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
    bufp->fullBit(oldp+347,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+348,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
    bufp->fullCData(oldp+349,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
    bufp->fullBit(oldp+350,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+351,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
    bufp->fullCData(oldp+352,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
    bufp->fullBit(oldp+353,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+354,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
    bufp->fullCData(oldp+355,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
    bufp->fullBit(oldp+356,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+357,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
    bufp->fullCData(oldp+358,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
    bufp->fullBit(oldp+359,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+360,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
    bufp->fullCData(oldp+361,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
    bufp->fullBit(oldp+362,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+363,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
    bufp->fullCData(oldp+364,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
    bufp->fullBit(oldp+365,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+366,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
    bufp->fullCData(oldp+367,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
    bufp->fullBit(oldp+368,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+369,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
    bufp->fullCData(oldp+370,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
    bufp->fullBit(oldp+371,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+372,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
    bufp->fullCData(oldp+373,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
    bufp->fullBit(oldp+374,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+375,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
    bufp->fullCData(oldp+376,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
    bufp->fullBit(oldp+377,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+378,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
    bufp->fullCData(oldp+379,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
    bufp->fullBit(oldp+380,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+381,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
    bufp->fullCData(oldp+382,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
    bufp->fullBit(oldp+383,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+384,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
    bufp->fullCData(oldp+385,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
    bufp->fullBit(oldp+386,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+387,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
    bufp->fullCData(oldp+388,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
    bufp->fullBit(oldp+389,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+390,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
    bufp->fullCData(oldp+391,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
    bufp->fullBit(oldp+392,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+393,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
    bufp->fullCData(oldp+394,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
    bufp->fullBit(oldp+395,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+396,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
    bufp->fullCData(oldp+397,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
    bufp->fullBit(oldp+398,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+399,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
    bufp->fullCData(oldp+400,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
    bufp->fullBit(oldp+401,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+402,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
    bufp->fullCData(oldp+403,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
    bufp->fullBit(oldp+404,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+405,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
    bufp->fullCData(oldp+406,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
    bufp->fullBit(oldp+407,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+408,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
    bufp->fullCData(oldp+409,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
    bufp->fullBit(oldp+410,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+411,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
    bufp->fullCData(oldp+412,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
    bufp->fullBit(oldp+413,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+414,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
    bufp->fullCData(oldp+415,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
    bufp->fullBit(oldp+416,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+417,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
    bufp->fullCData(oldp+418,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
    bufp->fullBit(oldp+419,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+420,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
    bufp->fullCData(oldp+421,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
    bufp->fullBit(oldp+422,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+423,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
    bufp->fullCData(oldp+424,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
    bufp->fullBit(oldp+425,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+426,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
    bufp->fullCData(oldp+427,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
    bufp->fullBit(oldp+428,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+429,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
    bufp->fullCData(oldp+430,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
    bufp->fullBit(oldp+431,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+432,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
    bufp->fullCData(oldp+433,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
    bufp->fullBit(oldp+434,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+435,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
    bufp->fullCData(oldp+436,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
    bufp->fullBit(oldp+437,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+438,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
    bufp->fullCData(oldp+439,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
    bufp->fullBit(oldp+440,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+441,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
    bufp->fullCData(oldp+442,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
    bufp->fullBit(oldp+443,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+444,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
    bufp->fullCData(oldp+445,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
    bufp->fullBit(oldp+446,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+447,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
    bufp->fullCData(oldp+448,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
    bufp->fullBit(oldp+449,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+450,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
    bufp->fullCData(oldp+451,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
    bufp->fullBit(oldp+452,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+453,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
    bufp->fullCData(oldp+454,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
    bufp->fullBit(oldp+455,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+456,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
    bufp->fullCData(oldp+457,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
    bufp->fullBit(oldp+458,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+459,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
    bufp->fullCData(oldp+460,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
    bufp->fullBit(oldp+461,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+462,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
    bufp->fullCData(oldp+463,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
    bufp->fullBit(oldp+464,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+465,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
    bufp->fullCData(oldp+466,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
    bufp->fullBit(oldp+467,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+468,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
    bufp->fullCData(oldp+469,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
    bufp->fullBit(oldp+470,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+471,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
    bufp->fullCData(oldp+472,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
    bufp->fullBit(oldp+473,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+474,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
    bufp->fullCData(oldp+475,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
    bufp->fullBit(oldp+476,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+477,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
    bufp->fullCData(oldp+478,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
    bufp->fullBit(oldp+479,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+480,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
    bufp->fullCData(oldp+481,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
    bufp->fullBit(oldp+482,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+483,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
    bufp->fullCData(oldp+484,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
    bufp->fullBit(oldp+485,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+486,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
    bufp->fullCData(oldp+487,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
    bufp->fullBit(oldp+488,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+489,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
    bufp->fullCData(oldp+490,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
    bufp->fullBit(oldp+491,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+492,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
    bufp->fullCData(oldp+493,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
    bufp->fullBit(oldp+494,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+495,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
    bufp->fullCData(oldp+496,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
    bufp->fullBit(oldp+497,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+498,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
    bufp->fullCData(oldp+499,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
    bufp->fullBit(oldp+500,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+501,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
    bufp->fullCData(oldp+502,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
    bufp->fullBit(oldp+503,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+504,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
    bufp->fullCData(oldp+505,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
    bufp->fullBit(oldp+506,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+507,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
    bufp->fullCData(oldp+508,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
    bufp->fullBit(oldp+509,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+510,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
    bufp->fullCData(oldp+511,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
    bufp->fullBit(oldp+512,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+513,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
    bufp->fullCData(oldp+514,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
    bufp->fullBit(oldp+515,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+516,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
    bufp->fullCData(oldp+517,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
    bufp->fullBit(oldp+518,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+519,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
    bufp->fullCData(oldp+520,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
    bufp->fullBit(oldp+521,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+522,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
    bufp->fullCData(oldp+523,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
    bufp->fullBit(oldp+524,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+525,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
    bufp->fullCData(oldp+526,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
    bufp->fullBit(oldp+527,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+528,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
    bufp->fullCData(oldp+529,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
    bufp->fullBit(oldp+530,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+531,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
    bufp->fullCData(oldp+532,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
    bufp->fullBit(oldp+533,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+534,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
    bufp->fullCData(oldp+535,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
    bufp->fullBit(oldp+536,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+537,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
    bufp->fullCData(oldp+538,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
    bufp->fullBit(oldp+539,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+540,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
    bufp->fullCData(oldp+541,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
    bufp->fullBit(oldp+542,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+543,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
    bufp->fullCData(oldp+544,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
    bufp->fullBit(oldp+545,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+546,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
    bufp->fullCData(oldp+547,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
    bufp->fullBit(oldp+548,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+549,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
    bufp->fullCData(oldp+550,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
    bufp->fullBit(oldp+551,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+552,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
    bufp->fullCData(oldp+553,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
    bufp->fullBit(oldp+554,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+555,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
    bufp->fullCData(oldp+556,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
    bufp->fullBit(oldp+557,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+558,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
    bufp->fullCData(oldp+559,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
    bufp->fullBit(oldp+560,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+561,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
    bufp->fullCData(oldp+562,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                               & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                              & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                             | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
    bufp->fullBit(oldp+563,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullIData(oldp+564,(((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                    ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                    : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)),32);
    bufp->fullBit(oldp+565,(vlSelfRef.tb_cpu__DOT__we));
    bufp->fullIData(oldp+566,(vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w),32);
    bufp->fullBit(oldp+567,(vlSelfRef.tb_cpu__DOT__uut__DOT__branch_op_w));
    bufp->fullIData(oldp+568,(vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w),32);
    bufp->fullBit(oldp+569,(vlSelfRef.tb_cpu__DOT__uut__DOT__ir_en_w));
    bufp->fullBit(oldp+570,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w));
    bufp->fullBit(oldp+571,(vlSelfRef.tb_cpu__DOT__uut__DOT__cont_pc_en_w));
    bufp->fullBit(oldp+572,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_alu_w));
    bufp->fullBit(oldp+573,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_pc_base_w));
    bufp->fullBit(oldp+574,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mtvec_w));
    bufp->fullBit(oldp+575,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mepc_w));
    bufp->fullBit(oldp+576,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w));
    bufp->fullBit(oldp+577,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w));
    bufp->fullBit(oldp+578,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_b_w));
    bufp->fullBit(oldp+579,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w));
    bufp->fullBit(oldp+580,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_w));
    bufp->fullBit(oldp+581,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w));
    bufp->fullBit(oldp+582,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_csr_w));
    bufp->fullIData(oldp+583,(vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w),32);
    bufp->fullIData(oldp+584,(vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w),32);
    bufp->fullIData(oldp+585,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w),32);
    bufp->fullIData(oldp+586,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r),32);
    bufp->fullBit(oldp+587,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_en_w));
    bufp->fullIData(oldp+588,(((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)
                                ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)
                                    ? vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w
                                    : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w)),32);
    bufp->fullBit(oldp+589,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_or_mem_w));
    bufp->fullBit(oldp+590,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_we_w));
    bufp->fullBit(oldp+591,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_set_w));
    bufp->fullBit(oldp+592,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_clear_w));
    bufp->fullBit(oldp+593,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_interrupt_w));
    bufp->fullBit(oldp+594,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_mret_w));
    bufp->fullIData(oldp+595,(((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                           >> 0x14U))
                                ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                                : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                               >> 0x14U))
                                    ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                                    : ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                   >> 0x14U))
                                        ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                        : ((0x341U 
                                            == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))
                                            ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                            : ((0x342U 
                                                == 
                                                (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))
                                                ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                                : (
                                                   (0x344U 
                                                    == 
                                                    (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                     >> 0x14U))
                                                    ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                                    : 0U))))))),32);
    bufp->fullIData(oldp+596,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r),32);
    bufp->fullIData(oldp+597,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r),32);
    bufp->fullBit(oldp+598,(vlSelfRef.tb_cpu__DOT__uut__DOT__ipending_w));
    bufp->fullIData(oldp+599,(vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w),32);
    bufp->fullIData(oldp+600,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__addsub_result_w),32);
    bufp->fullBit(oldp+601,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__carry_w));
    bufp->fullBit(oldp+602,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__zero_w));
    bufp->fullBit(oldp+603,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__comp_result_w));
    bufp->fullIData(oldp+604,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__comp_result_w),32);
    bufp->fullIData(oldp+605,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__b_sub_rw),32);
    bufp->fullQData(oldp+606,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw),33);
    bufp->fullBit(oldp+608,((vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w 
                             >> 0x1fU)));
    bufp->fullBit(oldp+609,((vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__addsub_result_w 
                             >> 0x1fU)));
    bufp->fullCData(oldp+610,((0x1fU & vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)),5);
    bufp->fullCData(oldp+611,((0x7fU & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)),7);
    bufp->fullCData(oldp+612,((7U & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+613,((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                               >> 0x19U)),7);
    bufp->fullIData(oldp+614,(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__imm_i_w),32);
    bufp->fullIData(oldp+615,((((- (IData)((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0xfe0U 
                                             & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U)) 
                                            | (0x1fU 
                                               & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 7U))))),32);
    bufp->fullIData(oldp+616,((((- (IData)((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0x800U 
                                             & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                << 4U)) 
                                            | ((0x7e0U 
                                                & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                   >> 0x14U)) 
                                               | (0x1eU 
                                                  & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                     >> 7U)))))),32);
    bufp->fullIData(oldp+617,((((- (IData)((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x1fU))) 
                                << 0x14U) | ((0xff000U 
                                              & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w) 
                                             | ((0x800U 
                                                 & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                    >> 9U)) 
                                                | (0x7feU 
                                                   & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                      >> 0x14U)))))),32);
    bufp->fullIData(oldp+618,((0xfffff000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)),32);
    bufp->fullCData(oldp+619,(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r),4);
    bufp->fullCData(oldp+620,(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r),4);
    bufp->fullSData(oldp+621,((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                               >> 0x14U)),12);
    bufp->fullIData(oldp+622,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r),32);
    bufp->fullIData(oldp+623,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r),32);
    bufp->fullIData(oldp+624,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r),32);
    bufp->fullIData(oldp+625,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r),32);
    bufp->fullIData(oldp+626,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__pc_r),32);
    bufp->fullIData(oldp+627,(((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w)
                                ? vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w
                                : 4U)),32);
    bufp->fullIData(oldp+628,((vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__pc_r 
                               + ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w)
                                   ? vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w
                                   : 4U))),32);
    bufp->fullIData(oldp+629,(((IData)(4U) + vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)),32);
    bufp->fullCData(oldp+630,((0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0xfU))),5);
    bufp->fullCData(oldp+631,((0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U))),5);
    bufp->fullCData(oldp+632,((0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 7U))),5);
    bufp->fullBit(oldp+633,(vlSelfRef.clk_i));
    bufp->fullBit(oldp+634,(vlSelfRef.rst_ni));
    bufp->fullBit(oldp+635,(vlSelfRef.button_top_i));
    bufp->fullBit(oldp+636,(vlSelfRef.button_bottom_i));
    bufp->fullBit(oldp+637,(vlSelfRef.button_left_i));
    bufp->fullBit(oldp+638,(vlSelfRef.button_right_i));
    bufp->fullBit(oldp+639,(vlSelfRef.button_center_i));
    bufp->fullBit(oldp+640,(vlSelfRef.joystick_up_i));
    bufp->fullBit(oldp+641,(vlSelfRef.joystick_down_i));
    bufp->fullBit(oldp+642,(vlSelfRef.joystick_left_i));
    bufp->fullBit(oldp+643,(vlSelfRef.joystick_right_i));
    bufp->fullBit(oldp+644,(vlSelfRef.joystick_pressed_i));
    bufp->fullCData(oldp+645,(vlSelfRef.dip_switches_i),8);
    bufp->fullWData(oldp+646,(vlSelfRef.led_r_o),120);
    bufp->fullWData(oldp+650,(vlSelfRef.led_g_o),120);
    bufp->fullWData(oldp+654,(vlSelfRef.led_b_o),120);
    bufp->fullCData(oldp+658,(vlSelfRef.sevensegment_1_o),8);
    bufp->fullCData(oldp+659,(vlSelfRef.sevensegment_2_o),8);
    bufp->fullCData(oldp+660,(vlSelfRef.sevensegment_3_o),8);
    bufp->fullCData(oldp+661,(vlSelfRef.sevensegment_4_o),8);
    bufp->fullSData(oldp+662,(vlSelfRef.tb__DOT__push_w),10);
    bufp->fullIData(oldp+663,((((~ (IData)(vlSelfRef.tb__DOT__we_w)) 
                                & (IData)(vlSelfRef.tb__DOT__en_ram_w))
                                ? vlSelfRef.tb__DOT__u_mem__DOT__mem_r
                               [(0x7ffffffU & (vlSelfRef.tb__DOT__waddr_w 
                                               >> 2U))]
                                : 0U)),32);
    bufp->fullIData(oldp+664,(vlSelfRef.tb__DOT__u_mem__DOT__read_file_descriptor),32);
    bufp->fullIData(oldp+665,(((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w)
                                ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w)
                                    ? vlSelfRef.tb_cpu__DOT__rdata
                                    : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)),32);
    bufp->fullIData(oldp+666,(((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_or_mem_w)
                                ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_or_mem_w)
                                    ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w)
                                        ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w)
                                            ? vlSelfRef.tb_cpu__DOT__rdata
                                            : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)
                                    : 0U) : ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)
                                              ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)
                                                  ? vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w
                                                  : 0U)
                                              : vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w))),32);
    bufp->fullIData(oldp+667,(((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_csr_w)
                                ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_csr_w)
                                    ? ((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                   >> 0x14U))
                                        ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                                        : ((0x304U 
                                            == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))
                                            ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                                            : ((0x305U 
                                                == 
                                                (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))
                                                ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                                : (
                                                   (0x341U 
                                                    == 
                                                    (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                     >> 0x14U))
                                                    ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                                    : 
                                                   ((0x342U 
                                                     == 
                                                     (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                      >> 0x14U))
                                                     ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                                     : 
                                                    ((0x344U 
                                                      == 
                                                      (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                       >> 0x14U))
                                                      ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                                      : 0U))))))
                                    : 0U) : ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_or_mem_w)
                                              ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_or_mem_w)
                                                  ? 
                                                 ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w)
                                                   ? 
                                                  ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w)
                                                    ? vlSelfRef.tb_cpu__DOT__rdata
                                                    : 0U)
                                                   : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)
                                                  : 0U)
                                              : ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)
                                                  ? 
                                                 ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)
                                                   ? vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w
                                                   : 0U)
                                                  : vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w)))),32);
}
