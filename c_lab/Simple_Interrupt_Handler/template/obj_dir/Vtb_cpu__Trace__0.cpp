// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_cpu__Syms.h"


void Vtb_cpu___024root__trace_chg_0_sub_0(Vtb_cpu___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_cpu___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_chg_0\n"); );
    // Init
    Vtb_cpu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu___024root*>(voidSelf);
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_cpu___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_cpu___024root__trace_chg_0_sub_0(Vtb_cpu___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_chg_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_cpu__DOT__clk));
        bufp->chgBit(oldp+1,(vlSelfRef.tb_cpu__DOT__rst));
        bufp->chgIData(oldp+2,(vlSelfRef.tb_cpu__DOT__rdata),32);
        bufp->chgBit(oldp+3,(vlSelfRef.tb_cpu__DOT__irq));
        bufp->chgBit(oldp+4,(vlSelfRef.tb_cpu__DOT__test_failed));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [3U]))) {
        bufp->chgCData(oldp+5,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w),6);
        bufp->chgIData(oldp+6,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                               [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                          >> 0x14U))]),32);
        bufp->chgBit(oldp+7,((1U & ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w) 
                                    >> 3U))));
        bufp->chgIData(oldp+8,(((4U == (7U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                                 ? (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                    ^ vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)
                                 : ((6U == (7U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                                     ? (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                        | vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)
                                     : ((7U == (7U 
                                                & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
                                         ? (vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w 
                                            & vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)
                                         : 0U)))),32);
        bufp->chgIData(oldp+9,(((1U == (7U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w)))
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
        bufp->chgBit(oldp+10,((vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                               [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                          >> 0xfU))] 
                               >> 0x1fU)));
        bufp->chgCData(oldp+11,((7U & (IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w))),3);
        bufp->chgCData(oldp+12,((3U & ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_op_w) 
                                       >> 4U))),2);
        bufp->chgIData(oldp+13,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[0]),32);
        bufp->chgIData(oldp+14,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[1]),32);
        bufp->chgIData(oldp+15,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[2]),32);
        bufp->chgIData(oldp+16,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[3]),32);
        bufp->chgIData(oldp+17,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[4]),32);
        bufp->chgIData(oldp+18,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[5]),32);
        bufp->chgIData(oldp+19,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[6]),32);
        bufp->chgIData(oldp+20,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[7]),32);
        bufp->chgIData(oldp+21,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[8]),32);
        bufp->chgIData(oldp+22,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[9]),32);
        bufp->chgIData(oldp+23,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[10]),32);
        bufp->chgIData(oldp+24,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[11]),32);
        bufp->chgIData(oldp+25,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[12]),32);
        bufp->chgIData(oldp+26,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[13]),32);
        bufp->chgIData(oldp+27,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[14]),32);
        bufp->chgIData(oldp+28,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[15]),32);
        bufp->chgIData(oldp+29,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[16]),32);
        bufp->chgIData(oldp+30,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[17]),32);
        bufp->chgIData(oldp+31,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[18]),32);
        bufp->chgIData(oldp+32,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[19]),32);
        bufp->chgIData(oldp+33,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[20]),32);
        bufp->chgIData(oldp+34,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[21]),32);
        bufp->chgIData(oldp+35,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[22]),32);
        bufp->chgIData(oldp+36,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[23]),32);
        bufp->chgIData(oldp+37,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[24]),32);
        bufp->chgIData(oldp+38,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[25]),32);
        bufp->chgIData(oldp+39,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[26]),32);
        bufp->chgIData(oldp+40,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[27]),32);
        bufp->chgIData(oldp+41,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[28]),32);
        bufp->chgIData(oldp+42,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[29]),32);
        bufp->chgIData(oldp+43,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[30]),32);
        bufp->chgIData(oldp+44,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r[31]),32);
        bufp->chgBit(oldp+45,((1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                     [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))] 
                                     >> 8U))));
        bufp->chgBit(oldp+46,((1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                     [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))] 
                                     >> 9U))));
        bufp->chgBit(oldp+47,((1U & (vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                     [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                >> 0x14U))] 
                                     >> 0xaU))));
        bufp->chgSData(oldp+48,((vlSelfRef.tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r
                                 [(0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                            >> 0x14U))] 
                                 >> 0x10U)),16);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [4U]))) {
        bufp->chgIData(oldp+49,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                                [(0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                           >> 0x14U))]),32);
        bufp->chgCData(oldp+50,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w),6);
        bufp->chgBit(oldp+51,((1U & ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w) 
                                     >> 3U))));
        bufp->chgIData(oldp+52,(((4U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                                  ? (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                     ^ vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)
                                  : ((6U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                                      ? (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                         | vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)
                                      : ((7U == (7U 
                                                 & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
                                          ? (vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w 
                                             & vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)
                                          : 0U)))),32);
        bufp->chgIData(oldp+53,(((1U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w)))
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
        bufp->chgBit(oldp+54,((vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                               [(0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0xfU))] 
                               >> 0x1fU)));
        bufp->chgCData(oldp+55,((7U & (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w))),3);
        bufp->chgCData(oldp+56,((3U & ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_op_w) 
                                       >> 4U))),2);
        bufp->chgIData(oldp+57,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[0]),32);
        bufp->chgIData(oldp+58,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[1]),32);
        bufp->chgIData(oldp+59,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[2]),32);
        bufp->chgIData(oldp+60,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[3]),32);
        bufp->chgIData(oldp+61,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[4]),32);
        bufp->chgIData(oldp+62,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[5]),32);
        bufp->chgIData(oldp+63,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[6]),32);
        bufp->chgIData(oldp+64,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[7]),32);
        bufp->chgIData(oldp+65,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[8]),32);
        bufp->chgIData(oldp+66,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[9]),32);
        bufp->chgIData(oldp+67,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[10]),32);
        bufp->chgIData(oldp+68,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[11]),32);
        bufp->chgIData(oldp+69,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[12]),32);
        bufp->chgIData(oldp+70,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[13]),32);
        bufp->chgIData(oldp+71,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[14]),32);
        bufp->chgIData(oldp+72,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[15]),32);
        bufp->chgIData(oldp+73,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[16]),32);
        bufp->chgIData(oldp+74,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[17]),32);
        bufp->chgIData(oldp+75,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[18]),32);
        bufp->chgIData(oldp+76,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[19]),32);
        bufp->chgIData(oldp+77,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[20]),32);
        bufp->chgIData(oldp+78,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[21]),32);
        bufp->chgIData(oldp+79,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[22]),32);
        bufp->chgIData(oldp+80,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[23]),32);
        bufp->chgIData(oldp+81,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[24]),32);
        bufp->chgIData(oldp+82,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[25]),32);
        bufp->chgIData(oldp+83,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[26]),32);
        bufp->chgIData(oldp+84,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[27]),32);
        bufp->chgIData(oldp+85,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[28]),32);
        bufp->chgIData(oldp+86,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[29]),32);
        bufp->chgIData(oldp+87,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[30]),32);
        bufp->chgIData(oldp+88,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r[31]),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+89,(vlSelfRef.tb__DOT__waddr_w),32);
        bufp->chgIData(oldp+90,(vlSelfRef.tb__DOT__wdata_w),32);
        bufp->chgBit(oldp+91,(vlSelfRef.tb__DOT__we_w));
        bufp->chgIData(oldp+92,(vlSelfRef.tb__DOT__mux_out_w),32);
        bufp->chgBit(oldp+93,(vlSelfRef.tb__DOT__en_ram_w));
        bufp->chgBit(oldp+94,(vlSelfRef.tb__DOT__en_leds_w));
        bufp->chgBit(oldp+95,(((0x60000000U <= vlSelfRef.tb__DOT__waddr_w) 
                               & (0x60001000U > vlSelfRef.tb__DOT__waddr_w))));
        bufp->chgBit(oldp+96,(vlSelfRef.tb__DOT__en_buttons_w));
        bufp->chgIData(oldp+97,(vlSelfRef.tb__DOT__mem_rdata_w),32);
        bufp->chgWData(oldp+98,(vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r),120);
        bufp->chgWData(oldp+102,(vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r),120);
        bufp->chgWData(oldp+106,(vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r),120);
        bufp->chgIData(oldp+110,(vlSelfRef.tb__DOT__seven_seg_lcd_inst__DOT__lcd_content_r),32);
        bufp->chgIData(oldp+111,(vlSelfRef.tb__DOT__buttons_rdata_w),32);
        bufp->chgBit(oldp+112,((0U != vlSelfRef.tb__DOT__buttons_inst__DOT__src_r)));
        bufp->chgIData(oldp+113,(vlSelfRef.tb__DOT__buttons_inst__DOT__src_r),32);
        bufp->chgIData(oldp+114,(vlSelfRef.tb__DOT__buttons_inst__DOT__ptm_r),20);
        bufp->chgSData(oldp+115,(vlSelfRef.tb__DOT__buttons_inst__DOT__stm_r),16);
        bufp->chgCData(oldp+116,(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_past_r),8);
        bufp->chgSData(oldp+117,(vlSelfRef.tb__DOT__buttons_inst__DOT__push_past_r),10);
        bufp->chgIData(oldp+118,(vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+119,(vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk2__DOT__j),32);
        bufp->chgIData(oldp+120,(vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+121,(vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk4__DOT__j),32);
        bufp->chgIData(oldp+122,(vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w),32);
        bufp->chgBit(oldp+123,(vlSelfRef.tb__DOT__cpu_inst__DOT__branch_op_w));
        bufp->chgIData(oldp+124,(vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w),32);
        bufp->chgBit(oldp+125,(vlSelfRef.tb__DOT__cpu_inst__DOT__ir_en_w));
        bufp->chgBit(oldp+126,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_add_imm_w));
        bufp->chgBit(oldp+127,(vlSelfRef.tb__DOT__cpu_inst__DOT__cont_pc_en_w));
        bufp->chgBit(oldp+128,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_alu_w));
        bufp->chgBit(oldp+129,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_pc_base_w));
        bufp->chgBit(oldp+130,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_mtvec_w));
        bufp->chgBit(oldp+131,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_sel_mepc_w));
        bufp->chgBit(oldp+132,(vlSelfRef.tb__DOT__cpu_inst__DOT__rf_we_w));
        bufp->chgBit(oldp+133,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_addr_w));
        bufp->chgBit(oldp+134,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_b_w));
        bufp->chgBit(oldp+135,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w));
        bufp->chgBit(oldp+136,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_w));
        bufp->chgBit(oldp+137,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w));
        bufp->chgBit(oldp+138,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_csr_w));
        bufp->chgIData(oldp+139,(vlSelfRef.tb__DOT__cpu_inst__DOT__ra_w),32);
        bufp->chgIData(oldp+140,(vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w),32);
        bufp->chgIData(oldp+141,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w),32);
        bufp->chgIData(oldp+142,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r),32);
        bufp->chgBit(oldp+143,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_en_w));
        bufp->chgIData(oldp+144,(((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                   ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                       ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                       : 0U) : vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w)),32);
        bufp->chgIData(oldp+145,(((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                   ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                       ? vlSelfRef.tb__DOT__mux_out_w
                                       : 0U) : vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r)),32);
        bufp->chgBit(oldp+146,(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w));
        bufp->chgIData(oldp+147,(((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w)
                                   ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w)
                                       ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                           ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                               ? vlSelfRef.tb__DOT__mux_out_w
                                               : 0U)
                                           : vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r)
                                       : 0U) : ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                                 ? 
                                                ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                                  ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                                  : 0U)
                                                 : vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w))),32);
        bufp->chgIData(oldp+148,(((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_csr_w)
                                   ? ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_csr_w)
                                       ? ((0x300U == 
                                           (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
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
                                                   : 
                                                  ((0x341U 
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
                                                 ? 
                                                ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w)
                                                  ? 
                                                 ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                                   ? 
                                                  ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_mem_w)
                                                    ? vlSelfRef.tb__DOT__mux_out_w
                                                    : 0U)
                                                   : vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r)
                                                  : 0U)
                                                 : 
                                                ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                                  ? 
                                                 ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__sel_imm_w)
                                                   ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                                   : 0U)
                                                  : vlSelfRef.tb__DOT__cpu_inst__DOT__alu_res_w)))),32);
        bufp->chgBit(oldp+149,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_we_w));
        bufp->chgBit(oldp+150,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_set_w));
        bufp->chgBit(oldp+151,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_clear_w));
        bufp->chgBit(oldp+152,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_interrupt_w));
        bufp->chgBit(oldp+153,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_mret_w));
        bufp->chgIData(oldp+154,(((0x300U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                              >> 0x14U))
                                   ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r
                                   : ((0x304U == (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                  >> 0x14U))
                                       ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r
                                       : ((0x305U == 
                                           (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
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
                                                   : 
                                                  ((0x344U 
                                                    == 
                                                    (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                     >> 0x14U))
                                                    ? vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r
                                                    : 0U))))))),32);
        bufp->chgIData(oldp+155,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r),32);
        bufp->chgIData(oldp+156,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r),32);
        bufp->chgBit(oldp+157,(vlSelfRef.tb__DOT__cpu_inst__DOT__ipending_w));
        bufp->chgIData(oldp+158,(vlSelfRef.tb__DOT__cpu_inst__DOT__imm_csr_w),32);
        bufp->chgIData(oldp+159,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__addsub_result_w),32);
        bufp->chgBit(oldp+160,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__carry_w));
        bufp->chgBit(oldp+161,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__zero_w));
        bufp->chgBit(oldp+162,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__comp_result_w));
        bufp->chgIData(oldp+163,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__comp_result_w),32);
        bufp->chgIData(oldp+164,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__b_sub_rw),32);
        bufp->chgQData(oldp+165,(vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw),33);
        bufp->chgBit(oldp+167,((vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w 
                                >> 0x1fU)));
        bufp->chgBit(oldp+168,((vlSelfRef.tb__DOT__cpu_inst__DOT__alu_inst__DOT__addsub_result_w 
                                >> 0x1fU)));
        bufp->chgCData(oldp+169,((0x1fU & vlSelfRef.tb__DOT__cpu_inst__DOT__op_b_w)),5);
        bufp->chgCData(oldp+170,((0x7fU & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)),7);
        bufp->chgCData(oldp+171,((7U & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                        >> 0xcU))),3);
        bufp->chgCData(oldp+172,((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                  >> 0x19U)),7);
        bufp->chgIData(oldp+173,(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__imm_i_w),32);
        bufp->chgIData(oldp+174,((((- (IData)((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                               >> 0x1fU))) 
                                   << 0xcU) | ((0xfe0U 
                                                & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                   >> 0x14U)) 
                                               | (0x1fU 
                                                  & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                     >> 7U))))),32);
        bufp->chgIData(oldp+175,((((- (IData)((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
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
        bufp->chgIData(oldp+176,((((- (IData)((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                               >> 0x1fU))) 
                                   << 0x14U) | ((0xff000U 
                                                 & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w) 
                                                | ((0x800U 
                                                    & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                       >> 9U)) 
                                                   | (0x7feU 
                                                      & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                                         >> 0x14U)))))),32);
        bufp->chgIData(oldp+177,((0xfffff000U & vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w)),32);
        bufp->chgCData(oldp+178,(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r),4);
        bufp->chgCData(oldp+179,(vlSelfRef.tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r),4);
        bufp->chgSData(oldp+180,((vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                  >> 0x14U)),12);
        bufp->chgIData(oldp+181,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r),32);
        bufp->chgIData(oldp+182,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r),32);
        bufp->chgIData(oldp+183,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r),32);
        bufp->chgIData(oldp+184,(vlSelfRef.tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r),32);
        bufp->chgIData(oldp+185,(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__pc_r),32);
        bufp->chgIData(oldp+186,(((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_add_imm_w)
                                   ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                   : 4U)),32);
        bufp->chgIData(oldp+187,((vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__pc_r 
                                  + ((IData)(vlSelfRef.tb__DOT__cpu_inst__DOT__pc_add_imm_w)
                                      ? vlSelfRef.tb__DOT__cpu_inst__DOT__imm_w
                                      : 4U))),32);
        bufp->chgIData(oldp+188,(((IData)(4U) + vlSelfRef.tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r)),32);
        bufp->chgCData(oldp+189,((0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                           >> 0xfU))),5);
        bufp->chgCData(oldp+190,((0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                           >> 0x14U))),5);
        bufp->chgCData(oldp+191,((0x1fU & (vlSelfRef.tb__DOT__cpu_inst__DOT__instruction_w 
                                           >> 7U))),5);
        bufp->chgCData(oldp+192,(vlSelfRef.tb__DOT__leds_inst__DOT__col_w),4);
        bufp->chgCData(oldp+193,(vlSelfRef.tb__DOT__leds_inst__DOT__row_w),4);
        bufp->chgBit(oldp+194,((0x50000000U == vlSelfRef.tb__DOT__waddr_w)));
        bufp->chgWData(oldp+195,(vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_w),120);
        bufp->chgWData(oldp+199,(vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w),120);
        bufp->chgBit(oldp+203,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
        bufp->chgCData(oldp+204,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
        bufp->chgBit(oldp+205,(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80));
        bufp->chgBit(oldp+206,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
        bufp->chgCData(oldp+207,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
        bufp->chgBit(oldp+208,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+209,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
        bufp->chgCData(oldp+210,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
        bufp->chgBit(oldp+211,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+212,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
        bufp->chgCData(oldp+213,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
        bufp->chgBit(oldp+214,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+215,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
        bufp->chgCData(oldp+216,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
        bufp->chgBit(oldp+217,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+218,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
        bufp->chgCData(oldp+219,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
        bufp->chgBit(oldp+220,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+221,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
        bufp->chgCData(oldp+222,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
        bufp->chgBit(oldp+223,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+224,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
        bufp->chgCData(oldp+225,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
        bufp->chgBit(oldp+226,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+227,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
        bufp->chgCData(oldp+228,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
        bufp->chgBit(oldp+229,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+230,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
        bufp->chgCData(oldp+231,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
        bufp->chgBit(oldp+232,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+233,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
        bufp->chgCData(oldp+234,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
        bufp->chgBit(oldp+235,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+236,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)))));
        bufp->chgCData(oldp+237,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7))))))),3);
        bufp->chgBit(oldp+238,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+239,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
        bufp->chgCData(oldp+240,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
        bufp->chgBit(oldp+241,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
        bufp->chgBit(oldp+242,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
        bufp->chgCData(oldp+243,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
        bufp->chgBit(oldp+244,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+245,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
        bufp->chgCData(oldp+246,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
        bufp->chgBit(oldp+247,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+248,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
        bufp->chgCData(oldp+249,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
        bufp->chgBit(oldp+250,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+251,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
        bufp->chgCData(oldp+252,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
        bufp->chgBit(oldp+253,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+254,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
        bufp->chgCData(oldp+255,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
        bufp->chgBit(oldp+256,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+257,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
        bufp->chgCData(oldp+258,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
        bufp->chgBit(oldp+259,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+260,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
        bufp->chgCData(oldp+261,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
        bufp->chgBit(oldp+262,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+263,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
        bufp->chgCData(oldp+264,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
        bufp->chgBit(oldp+265,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+266,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
        bufp->chgCData(oldp+267,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
        bufp->chgBit(oldp+268,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+269,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
        bufp->chgCData(oldp+270,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
        bufp->chgBit(oldp+271,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+272,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)))));
        bufp->chgCData(oldp+273,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44))))))),3);
        bufp->chgBit(oldp+274,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+275,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
        bufp->chgCData(oldp+276,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
        bufp->chgBit(oldp+277,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
        bufp->chgBit(oldp+278,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
        bufp->chgCData(oldp+279,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
        bufp->chgBit(oldp+280,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+281,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
        bufp->chgCData(oldp+282,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
        bufp->chgBit(oldp+283,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+284,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
        bufp->chgCData(oldp+285,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
        bufp->chgBit(oldp+286,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+287,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
        bufp->chgCData(oldp+288,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
        bufp->chgBit(oldp+289,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+290,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
        bufp->chgCData(oldp+291,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
        bufp->chgBit(oldp+292,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+293,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
        bufp->chgCData(oldp+294,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
        bufp->chgBit(oldp+295,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+296,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
        bufp->chgCData(oldp+297,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
        bufp->chgBit(oldp+298,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+299,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
        bufp->chgCData(oldp+300,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
        bufp->chgBit(oldp+301,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+302,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
        bufp->chgCData(oldp+303,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
        bufp->chgBit(oldp+304,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+305,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
        bufp->chgCData(oldp+306,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
        bufp->chgBit(oldp+307,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+308,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)))));
        bufp->chgCData(oldp+309,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47))))))),3);
        bufp->chgBit(oldp+310,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+311,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
        bufp->chgCData(oldp+312,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
        bufp->chgBit(oldp+313,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
        bufp->chgBit(oldp+314,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
        bufp->chgCData(oldp+315,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
        bufp->chgBit(oldp+316,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+317,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
        bufp->chgCData(oldp+318,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
        bufp->chgBit(oldp+319,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+320,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
        bufp->chgCData(oldp+321,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
        bufp->chgBit(oldp+322,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+323,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
        bufp->chgCData(oldp+324,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
        bufp->chgBit(oldp+325,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+326,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
        bufp->chgCData(oldp+327,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
        bufp->chgBit(oldp+328,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+329,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
        bufp->chgCData(oldp+330,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
        bufp->chgBit(oldp+331,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+332,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
        bufp->chgCData(oldp+333,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
        bufp->chgBit(oldp+334,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+335,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
        bufp->chgCData(oldp+336,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
        bufp->chgBit(oldp+337,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+338,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
        bufp->chgCData(oldp+339,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
        bufp->chgBit(oldp+340,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+341,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
        bufp->chgCData(oldp+342,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
        bufp->chgBit(oldp+343,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+344,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)))));
        bufp->chgCData(oldp+345,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50))))))),3);
        bufp->chgBit(oldp+346,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+347,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
        bufp->chgCData(oldp+348,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
        bufp->chgBit(oldp+349,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
        bufp->chgBit(oldp+350,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
        bufp->chgCData(oldp+351,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
        bufp->chgBit(oldp+352,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+353,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
        bufp->chgCData(oldp+354,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
        bufp->chgBit(oldp+355,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+356,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
        bufp->chgCData(oldp+357,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
        bufp->chgBit(oldp+358,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+359,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
        bufp->chgCData(oldp+360,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
        bufp->chgBit(oldp+361,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+362,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
        bufp->chgCData(oldp+363,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
        bufp->chgBit(oldp+364,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+365,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
        bufp->chgCData(oldp+366,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
        bufp->chgBit(oldp+367,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+368,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
        bufp->chgCData(oldp+369,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
        bufp->chgBit(oldp+370,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+371,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
        bufp->chgCData(oldp+372,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
        bufp->chgBit(oldp+373,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+374,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
        bufp->chgCData(oldp+375,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
        bufp->chgBit(oldp+376,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+377,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
        bufp->chgCData(oldp+378,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
        bufp->chgBit(oldp+379,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+380,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)))));
        bufp->chgCData(oldp+381,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53))))))),3);
        bufp->chgBit(oldp+382,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+383,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
        bufp->chgCData(oldp+384,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
        bufp->chgBit(oldp+385,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
        bufp->chgBit(oldp+386,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
        bufp->chgCData(oldp+387,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
        bufp->chgBit(oldp+388,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+389,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
        bufp->chgCData(oldp+390,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
        bufp->chgBit(oldp+391,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+392,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
        bufp->chgCData(oldp+393,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
        bufp->chgBit(oldp+394,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+395,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
        bufp->chgCData(oldp+396,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
        bufp->chgBit(oldp+397,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+398,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
        bufp->chgCData(oldp+399,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
        bufp->chgBit(oldp+400,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+401,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
        bufp->chgCData(oldp+402,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
        bufp->chgBit(oldp+403,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+404,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
        bufp->chgCData(oldp+405,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
        bufp->chgBit(oldp+406,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+407,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
        bufp->chgCData(oldp+408,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
        bufp->chgBit(oldp+409,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+410,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
        bufp->chgCData(oldp+411,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
        bufp->chgBit(oldp+412,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+413,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
        bufp->chgCData(oldp+414,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
        bufp->chgBit(oldp+415,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+416,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)))));
        bufp->chgCData(oldp+417,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56))))))),3);
        bufp->chgBit(oldp+418,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+419,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
        bufp->chgCData(oldp+420,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
        bufp->chgBit(oldp+421,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
        bufp->chgBit(oldp+422,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
        bufp->chgCData(oldp+423,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
        bufp->chgBit(oldp+424,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+425,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
        bufp->chgCData(oldp+426,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
        bufp->chgBit(oldp+427,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+428,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
        bufp->chgCData(oldp+429,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
        bufp->chgBit(oldp+430,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+431,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
        bufp->chgCData(oldp+432,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
        bufp->chgBit(oldp+433,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+434,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
        bufp->chgCData(oldp+435,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
        bufp->chgBit(oldp+436,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+437,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
        bufp->chgCData(oldp+438,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
        bufp->chgBit(oldp+439,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+440,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
        bufp->chgCData(oldp+441,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
        bufp->chgBit(oldp+442,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+443,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
        bufp->chgCData(oldp+444,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
        bufp->chgBit(oldp+445,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+446,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
        bufp->chgCData(oldp+447,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
        bufp->chgBit(oldp+448,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+449,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
        bufp->chgCData(oldp+450,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
        bufp->chgBit(oldp+451,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+452,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)))));
        bufp->chgCData(oldp+453,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59))))))),3);
        bufp->chgBit(oldp+454,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+455,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
        bufp->chgCData(oldp+456,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
        bufp->chgBit(oldp+457,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
        bufp->chgBit(oldp+458,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
        bufp->chgCData(oldp+459,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
        bufp->chgBit(oldp+460,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+461,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
        bufp->chgCData(oldp+462,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
        bufp->chgBit(oldp+463,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+464,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
        bufp->chgCData(oldp+465,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
        bufp->chgBit(oldp+466,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+467,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
        bufp->chgCData(oldp+468,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
        bufp->chgBit(oldp+469,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+470,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
        bufp->chgCData(oldp+471,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
        bufp->chgBit(oldp+472,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+473,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
        bufp->chgCData(oldp+474,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
        bufp->chgBit(oldp+475,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+476,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
        bufp->chgCData(oldp+477,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
        bufp->chgBit(oldp+478,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+479,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
        bufp->chgCData(oldp+480,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
        bufp->chgBit(oldp+481,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+482,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
        bufp->chgCData(oldp+483,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
        bufp->chgBit(oldp+484,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+485,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
        bufp->chgCData(oldp+486,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
        bufp->chgBit(oldp+487,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+488,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)))));
        bufp->chgCData(oldp+489,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62))))))),3);
        bufp->chgBit(oldp+490,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+491,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
        bufp->chgCData(oldp+492,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
        bufp->chgBit(oldp+493,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
        bufp->chgBit(oldp+494,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
        bufp->chgCData(oldp+495,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
        bufp->chgBit(oldp+496,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+497,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
        bufp->chgCData(oldp+498,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
        bufp->chgBit(oldp+499,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+500,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
        bufp->chgCData(oldp+501,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
        bufp->chgBit(oldp+502,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+503,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
        bufp->chgCData(oldp+504,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
        bufp->chgBit(oldp+505,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+506,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
        bufp->chgCData(oldp+507,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
        bufp->chgBit(oldp+508,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+509,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
        bufp->chgCData(oldp+510,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
        bufp->chgBit(oldp+511,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+512,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
        bufp->chgCData(oldp+513,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
        bufp->chgBit(oldp+514,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+515,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
        bufp->chgCData(oldp+516,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
        bufp->chgBit(oldp+517,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+518,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
        bufp->chgCData(oldp+519,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
        bufp->chgBit(oldp+520,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+521,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
        bufp->chgCData(oldp+522,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
        bufp->chgBit(oldp+523,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+524,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)))));
        bufp->chgCData(oldp+525,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65))))))),3);
        bufp->chgBit(oldp+526,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+527,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
        bufp->chgCData(oldp+528,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
        bufp->chgBit(oldp+529,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
        bufp->chgBit(oldp+530,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
        bufp->chgCData(oldp+531,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
        bufp->chgBit(oldp+532,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+533,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
        bufp->chgCData(oldp+534,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
        bufp->chgBit(oldp+535,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+536,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
        bufp->chgCData(oldp+537,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
        bufp->chgBit(oldp+538,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+539,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
        bufp->chgCData(oldp+540,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
        bufp->chgBit(oldp+541,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+542,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
        bufp->chgCData(oldp+543,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
        bufp->chgBit(oldp+544,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+545,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
        bufp->chgCData(oldp+546,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
        bufp->chgBit(oldp+547,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+548,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
        bufp->chgCData(oldp+549,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
        bufp->chgBit(oldp+550,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+551,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
        bufp->chgCData(oldp+552,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
        bufp->chgBit(oldp+553,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+554,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
        bufp->chgCData(oldp+555,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
        bufp->chgBit(oldp+556,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+557,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
        bufp->chgCData(oldp+558,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
        bufp->chgBit(oldp+559,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
        bufp->chgBit(oldp+560,((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)))));
        bufp->chgCData(oldp+561,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81) 
                                  & (- (IData)((((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34) 
                                                 & (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67)) 
                                                | ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35) 
                                                   | (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68))))))),3);
        bufp->chgBit(oldp+562,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                         ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                         : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+563,(((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                   ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                       ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                       : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)),32);
        bufp->chgBit(oldp+564,(vlSelfRef.tb_cpu__DOT__we));
        bufp->chgIData(oldp+565,(vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w),32);
        bufp->chgBit(oldp+566,(vlSelfRef.tb_cpu__DOT__uut__DOT__branch_op_w));
        bufp->chgIData(oldp+567,(vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w),32);
        bufp->chgBit(oldp+568,(vlSelfRef.tb_cpu__DOT__uut__DOT__ir_en_w));
        bufp->chgBit(oldp+569,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w));
        bufp->chgBit(oldp+570,(vlSelfRef.tb_cpu__DOT__uut__DOT__cont_pc_en_w));
        bufp->chgBit(oldp+571,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_alu_w));
        bufp->chgBit(oldp+572,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_pc_base_w));
        bufp->chgBit(oldp+573,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mtvec_w));
        bufp->chgBit(oldp+574,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mepc_w));
        bufp->chgBit(oldp+575,(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w));
        bufp->chgBit(oldp+576,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w));
        bufp->chgBit(oldp+577,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_b_w));
        bufp->chgBit(oldp+578,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w));
        bufp->chgBit(oldp+579,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_w));
        bufp->chgBit(oldp+580,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w));
        bufp->chgBit(oldp+581,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_csr_w));
        bufp->chgIData(oldp+582,(vlSelfRef.tb_cpu__DOT__uut__DOT__ra_w),32);
        bufp->chgIData(oldp+583,(vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w),32);
        bufp->chgIData(oldp+584,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w),32);
        bufp->chgIData(oldp+585,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r),32);
        bufp->chgBit(oldp+586,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_en_w));
        bufp->chgIData(oldp+587,(((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)
                                   ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)
                                       ? vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w
                                       : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w)),32);
        bufp->chgBit(oldp+588,(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_or_mem_w));
        bufp->chgBit(oldp+589,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_we_w));
        bufp->chgBit(oldp+590,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_set_w));
        bufp->chgBit(oldp+591,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_clear_w));
        bufp->chgBit(oldp+592,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_interrupt_w));
        bufp->chgBit(oldp+593,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_mret_w));
        bufp->chgIData(oldp+594,(((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                              >> 0x14U))
                                   ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                                   : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U))
                                       ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                                       : ((0x305U == 
                                           (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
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
                                                   : 
                                                  ((0x344U 
                                                    == 
                                                    (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                     >> 0x14U))
                                                    ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                                    : 0U))))))),32);
        bufp->chgIData(oldp+595,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r),32);
        bufp->chgIData(oldp+596,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r),32);
        bufp->chgBit(oldp+597,(vlSelfRef.tb_cpu__DOT__uut__DOT__ipending_w));
        bufp->chgIData(oldp+598,(vlSelfRef.tb_cpu__DOT__uut__DOT__imm_csr_w),32);
        bufp->chgIData(oldp+599,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__addsub_result_w),32);
        bufp->chgBit(oldp+600,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__carry_w));
        bufp->chgBit(oldp+601,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__zero_w));
        bufp->chgBit(oldp+602,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__comp_result_w));
        bufp->chgIData(oldp+603,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__comp_result_w),32);
        bufp->chgIData(oldp+604,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__b_sub_rw),32);
        bufp->chgQData(oldp+605,(vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw),33);
        bufp->chgBit(oldp+607,((vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w 
                                >> 0x1fU)));
        bufp->chgBit(oldp+608,((vlSelfRef.tb_cpu__DOT__uut__DOT__alu_inst__DOT__addsub_result_w 
                                >> 0x1fU)));
        bufp->chgCData(oldp+609,((0x1fU & vlSelfRef.tb_cpu__DOT__uut__DOT__op_b_w)),5);
        bufp->chgCData(oldp+610,((0x7fU & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)),7);
        bufp->chgCData(oldp+611,((7U & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0xcU))),3);
        bufp->chgCData(oldp+612,((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                  >> 0x19U)),7);
        bufp->chgIData(oldp+613,(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__imm_i_w),32);
        bufp->chgIData(oldp+614,((((- (IData)((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                               >> 0x1fU))) 
                                   << 0xcU) | ((0xfe0U 
                                                & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                   >> 0x14U)) 
                                               | (0x1fU 
                                                  & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                     >> 7U))))),32);
        bufp->chgIData(oldp+615,((((- (IData)((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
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
        bufp->chgIData(oldp+616,((((- (IData)((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                               >> 0x1fU))) 
                                   << 0x14U) | ((0xff000U 
                                                 & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w) 
                                                | ((0x800U 
                                                    & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                       >> 9U)) 
                                                   | (0x7feU 
                                                      & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                         >> 0x14U)))))),32);
        bufp->chgIData(oldp+617,((0xfffff000U & vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w)),32);
        bufp->chgCData(oldp+618,(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r),4);
        bufp->chgCData(oldp+619,(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r),4);
        bufp->chgSData(oldp+620,((vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                  >> 0x14U)),12);
        bufp->chgIData(oldp+621,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r),32);
        bufp->chgIData(oldp+622,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r),32);
        bufp->chgIData(oldp+623,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r),32);
        bufp->chgIData(oldp+624,(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r),32);
        bufp->chgIData(oldp+625,(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__pc_r),32);
        bufp->chgIData(oldp+626,(((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w)
                                   ? vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w
                                   : 4U)),32);
        bufp->chgIData(oldp+627,((vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__pc_r 
                                  + ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w)
                                      ? vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w
                                      : 4U))),32);
        bufp->chgIData(oldp+628,(((IData)(4U) + vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)),32);
        bufp->chgCData(oldp+629,((0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                           >> 0xfU))),5);
        bufp->chgCData(oldp+630,((0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                           >> 0x14U))),5);
        bufp->chgCData(oldp+631,((0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                           >> 7U))),5);
    }
    bufp->chgBit(oldp+632,(vlSelfRef.clk_i));
    bufp->chgBit(oldp+633,(vlSelfRef.rst_ni));
    bufp->chgBit(oldp+634,(vlSelfRef.button_top_i));
    bufp->chgBit(oldp+635,(vlSelfRef.button_bottom_i));
    bufp->chgBit(oldp+636,(vlSelfRef.button_left_i));
    bufp->chgBit(oldp+637,(vlSelfRef.button_right_i));
    bufp->chgBit(oldp+638,(vlSelfRef.button_center_i));
    bufp->chgBit(oldp+639,(vlSelfRef.joystick_up_i));
    bufp->chgBit(oldp+640,(vlSelfRef.joystick_down_i));
    bufp->chgBit(oldp+641,(vlSelfRef.joystick_left_i));
    bufp->chgBit(oldp+642,(vlSelfRef.joystick_right_i));
    bufp->chgBit(oldp+643,(vlSelfRef.joystick_pressed_i));
    bufp->chgCData(oldp+644,(vlSelfRef.dip_switches_i),8);
    bufp->chgWData(oldp+645,(vlSelfRef.led_r_o),120);
    bufp->chgWData(oldp+649,(vlSelfRef.led_g_o),120);
    bufp->chgWData(oldp+653,(vlSelfRef.led_b_o),120);
    bufp->chgCData(oldp+657,(vlSelfRef.sevensegment_1_o),8);
    bufp->chgCData(oldp+658,(vlSelfRef.sevensegment_2_o),8);
    bufp->chgCData(oldp+659,(vlSelfRef.sevensegment_3_o),8);
    bufp->chgCData(oldp+660,(vlSelfRef.sevensegment_4_o),8);
    bufp->chgSData(oldp+661,(vlSelfRef.tb__DOT__push_w),10);
    bufp->chgIData(oldp+662,((((~ (IData)(vlSelfRef.tb__DOT__we_w)) 
                               & (IData)(vlSelfRef.tb__DOT__en_ram_w))
                               ? vlSelfRef.tb__DOT__u_mem__DOT__mem_r
                              [(0x7ffffffU & (vlSelfRef.tb__DOT__waddr_w 
                                              >> 2U))]
                               : 0U)),32);
    bufp->chgIData(oldp+663,(vlSelfRef.tb__DOT__u_mem__DOT__read_file_descriptor),32);
    bufp->chgIData(oldp+664,(((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w)
                               ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_mem_w)
                                   ? vlSelfRef.tb_cpu__DOT__rdata
                                   : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)),32);
    bufp->chgIData(oldp+665,(((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_pc_or_mem_w)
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
    bufp->chgIData(oldp+666,(((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_csr_w)
                               ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_csr_w)
                                   ? ((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U))
                                       ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                                       : ((0x304U == 
                                           (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))
                                           ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                                           : ((0x305U 
                                               == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                   >> 0x14U))
                                               ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                               : ((0x341U 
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

void Vtb_cpu___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_cleanup\n"); );
    // Init
    Vtb_cpu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu___024root*>(voidSelf);
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
}
