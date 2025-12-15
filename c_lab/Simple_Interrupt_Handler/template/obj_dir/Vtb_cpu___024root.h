// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_cpu.h for the primary calling header

#ifndef VERILATED_VTB_CPU___024ROOT_H_
#define VERILATED_VTB_CPU___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_cpu__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_cpu___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk_i,0,0);
        CData/*0:0*/ tb_cpu__DOT__clk;
        VL_IN8(rst_ni,0,0);
        VL_IN8(button_top_i,0,0);
        VL_IN8(button_bottom_i,0,0);
        VL_IN8(button_left_i,0,0);
        VL_IN8(button_right_i,0,0);
        VL_IN8(button_center_i,0,0);
        VL_IN8(joystick_up_i,0,0);
        VL_IN8(joystick_down_i,0,0);
        VL_IN8(joystick_left_i,0,0);
        VL_IN8(joystick_right_i,0,0);
        VL_IN8(joystick_pressed_i,0,0);
        VL_IN8(dip_switches_i,7,0);
        VL_OUT8(sevensegment_1_o,7,0);
        VL_OUT8(sevensegment_2_o,7,0);
        VL_OUT8(sevensegment_3_o,7,0);
        VL_OUT8(sevensegment_4_o,7,0);
        CData/*0:0*/ tb_cpu__DOT__rst;
        CData/*0:0*/ tb_cpu__DOT__irq;
        CData/*0:0*/ tb_cpu__DOT__we;
        CData/*0:0*/ tb_cpu__DOT__test_failed;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__branch_op_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__ir_en_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__pc_add_imm_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__cont_pc_en_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__pc_sel_alu_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__pc_sel_pc_base_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__pc_sel_mtvec_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__pc_sel_mepc_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__rf_we_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__sel_addr_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__sel_b_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__sel_mem_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__sel_pc_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__sel_imm_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__sel_csr_w;
        CData/*5:0*/ tb_cpu__DOT__uut__DOT__alu_op_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__pc_en_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__sel_pc_or_mem_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__csr_we_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__csr_set_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__csr_clear_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__csr_interrupt_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__csr_mret_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__ipending_w;
        CData/*3:0*/ tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r;
        CData/*3:0*/ tb_cpu__DOT__uut__DOT__controller_inst__DOT__next_state_r;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__alu_inst__DOT__carry_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__alu_inst__DOT__zero_w;
        CData/*0:0*/ tb_cpu__DOT__uut__DOT__alu_inst__DOT__comp_result_w;
        CData/*0:0*/ tb__DOT__we_w;
        CData/*0:0*/ tb__DOT__en_ram_w;
        CData/*0:0*/ tb__DOT__en_leds_w;
        CData/*0:0*/ tb__DOT__en_buttons_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__branch_op_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__ir_en_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__pc_add_imm_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__cont_pc_en_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__pc_sel_alu_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__pc_sel_pc_base_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__pc_sel_mtvec_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__pc_sel_mepc_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__rf_we_w;
    };
    struct {
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__sel_addr_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__sel_b_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__sel_mem_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__sel_pc_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__sel_imm_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__sel_csr_w;
        CData/*5:0*/ tb__DOT__cpu_inst__DOT__alu_op_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__pc_en_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__sel_pc_or_mem_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__csr_we_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__csr_set_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__csr_clear_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__csr_interrupt_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__csr_mret_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__ipending_w;
        CData/*3:0*/ tb__DOT__cpu_inst__DOT__controller_inst__DOT__state_r;
        CData/*3:0*/ tb__DOT__cpu_inst__DOT__controller_inst__DOT__next_state_r;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__alu_inst__DOT__carry_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__alu_inst__DOT__zero_w;
        CData/*0:0*/ tb__DOT__cpu_inst__DOT__alu_inst__DOT__comp_result_w;
        CData/*3:0*/ tb__DOT__leds_inst__DOT__col_w;
        CData/*3:0*/ tb__DOT__leds_inst__DOT__row_w;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_2;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_5;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_10;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_13;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_16;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_19;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_22;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_25;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_28;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_31;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_34;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_37;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_40;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_43;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_46;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_49;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_52;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_55;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_58;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_61;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_64;
    };
    struct {
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_67;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79;
        CData/*0:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80;
        CData/*2:0*/ tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_81;
        CData/*7:0*/ tb__DOT__buttons_inst__DOT__switch_past_r;
        CData/*0:0*/ __Vdpi_export_trigger;
        CData/*0:0*/ __VnbaEventTrigger;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_cpu__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk_i__0;
        CData/*0:0*/ __VactContinue;
        SData/*9:0*/ tb__DOT__push_w;
        SData/*15:0*/ tb__DOT__buttons_inst__DOT__stm_r;
        SData/*9:0*/ tb__DOT__buttons_inst__DOT__push_past_r;
        VL_OUTW(led_r_o,119,0,4);
        VL_OUTW(led_g_o,119,0,4);
        VL_OUTW(led_b_o,119,0,4);
        IData/*31:0*/ tb_cpu__DOT__rdata;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__instruction_w;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__imm_w;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__ra_w;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__op_b_w;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__alu_res_w;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__imm_csr_w;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__controller_inst__DOT__imm_i_w;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__alu_inst__DOT__addsub_result_w;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__b_sub_rw;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__pc_inst__DOT__pc_r;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_plus_offset_w;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r;
        IData/*31:0*/ tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r;
        IData/*31:0*/ tb__DOT__waddr_w;
        IData/*31:0*/ tb__DOT__wdata_w;
        IData/*31:0*/ tb__DOT__mem_rdata_w;
        IData/*31:0*/ tb__DOT__buttons_rdata_w;
        IData/*31:0*/ tb__DOT__mux_out_w;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__instruction_w;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__imm_w;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__ra_w;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__op_b_w;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__alu_res_w;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__imm_csr_w;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__controller_inst__DOT__imm_i_w;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__alu_inst__DOT__addsub_result_w;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__b_sub_rw;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__pc_inst__DOT__pc_r;
    };
    struct {
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_r;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__pc_inst__DOT__next_pc_plus_offset_w;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__csr_inst__DOT__mstatus_r;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__csr_inst__DOT__mie_r;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__csr_inst__DOT__mtvec_r;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__csr_inst__DOT__mepc_r;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__csr_inst__DOT__mcause_r;
        IData/*31:0*/ tb__DOT__cpu_inst__DOT__csr_inst__DOT__mip_r;
        IData/*31:0*/ tb__DOT__u_mem__DOT__read_file_descriptor;
        VlWide<4>/*119:0*/ tb__DOT__leds_inst__DOT__update_mask_w;
        VlWide<4>/*119:0*/ tb__DOT__leds_inst__DOT__new_values_w;
        VlWide<4>/*119:0*/ tb__DOT__leds_inst__DOT__led_r_r;
        VlWide<4>/*119:0*/ tb__DOT__leds_inst__DOT__led_g_r;
        VlWide<4>/*119:0*/ tb__DOT__leds_inst__DOT__led_b_r;
        IData/*31:0*/ tb__DOT__seven_seg_lcd_inst__DOT__lcd_content_r;
        IData/*31:0*/ tb__DOT__buttons_inst__DOT__src_r;
        IData/*19:0*/ tb__DOT__buttons_inst__DOT__ptm_r;
        IData/*31:0*/ tb__DOT__buttons_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb__DOT__buttons_inst__DOT__unnamedblk2__DOT__j;
        IData/*31:0*/ tb__DOT__buttons_inst__DOT__unnamedblk3__DOT__i;
        IData/*31:0*/ tb__DOT__buttons_inst__DOT__unnamedblk4__DOT__j;
        IData/*31:0*/ __VactIterCount;
        QData/*32:0*/ tb_cpu__DOT__uut__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw;
        QData/*32:0*/ tb__DOT__cpu_inst__DOT__alu_inst__DOT__add_sub_unit__DOT__result_rw;
        VlUnpacked<IData/*31:0*/, 32> tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r;
        VlUnpacked<IData/*31:0*/, 32> tb__DOT__cpu_inst__DOT__rf_inst__DOT__reg_array_r;
        VlUnpacked<IData/*31:0*/, 134217728> tb__DOT__u_mem__DOT__mem_r;
        VlUnpacked<CData/*0:0*/, 5> __Vm_traceActivity;
    };
    VlEvent __VnbaEvent;
    VlTriggerScheduler __VtrigSched_hd49e81db__0;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VicoTriggered;
    VlTriggerVec<5> __VactTriggered;
    VlTriggerVec<5> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_cpu__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_cpu___024root(Vtb_cpu__Syms* symsp, const char* v__name);
    ~Vtb_cpu___024root();
    VL_UNCOPYABLE(Vtb_cpu___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
