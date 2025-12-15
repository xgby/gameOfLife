// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cpu.h for the primary calling header

#include "Vtb_cpu__pch.h"
#include "Vtb_cpu__Syms.h"
#include "Vtb_cpu___024root.h"

void Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_init_TOP(Vtb_cpu__Syms* __restrict vlSymsp, std::string file) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_init_TOP\n"); );
    // Init
    // Body
    vlSymsp->TOP.__Vdpi_export_trigger = 1U;
    IData/*31:0*/ unnamedblk1__DOT__i;
    unnamedblk1__DOT__i = 0;
    vlSymsp->TOP.tb__DOT__u_mem__DOT__read_file_descriptor 
        = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(file), std::string{"rb"});
    ;
    (void)VL_FREAD_I(32,0,134217728, &(vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r)
                     , vlSymsp->TOP.tb__DOT__u_mem__DOT__read_file_descriptor
                     , 0, 134217728);
    VL_FCLOSE_I(vlSymsp->TOP.tb__DOT__u_mem__DOT__read_file_descriptor); unnamedblk1__DOT__i = 0U;
    while ((0x8000000U > unnamedblk1__DOT__i)) {
        vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r[(0x7ffffffU 
                                                 & unnamedblk1__DOT__i)] 
            = ((vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r
                [(0x7ffffffU & unnamedblk1__DOT__i)] 
                << 0x18U) | ((0xff0000U & (vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r
                                           [(0x7ffffffU 
                                             & unnamedblk1__DOT__i)] 
                                           << 8U)) 
                             | ((0xff00U & (vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r
                                            [(0x7ffffffU 
                                              & unnamedblk1__DOT__i)] 
                                            >> 8U)) 
                                | (vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r
                                   [(0x7ffffffU & unnamedblk1__DOT__i)] 
                                   >> 0x18U))));
        unnamedblk1__DOT__i = ((IData)(1U) + unnamedblk1__DOT__i);
    }
}

void Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_rd_TOP(Vtb_cpu__Syms* __restrict vlSymsp, IData/*31:0*/ address, IData/*31:0*/ &mem_rd__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_rd_TOP\n"); );
    // Init
    // Body
    mem_rd__Vfuncrtn = vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r
        [(0x7ffffffU & ((address - (IData)(0x80000000U)) 
                        >> 2U))];
}

VlCoroutine Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP____Vfork_1__2(Vtb_cpu___024root* vlSelf, IData/*31:0*/ __Vintraval_h37eda002__0, IData/*26:0*/ __Vintraidx_h40d5efb0__0);

void Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP(Vtb_cpu__Syms* __restrict vlSymsp, IData/*31:0*/ address, IData/*31:0*/ data, IData/*31:0*/ strb) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP\n"); );
    // Init
    // Body
    vlSymsp->TOP.__Vdpi_export_trigger = 1U;
    vlSymsp->TOP.__VnbaEventTrigger = 1U;
    IData/*26:0*/ __Vintraidx_h40d5efb0__0;
    __Vintraidx_h40d5efb0__0 = 0;
    IData/*31:0*/ __Vintraval_h37eda002__0;
    __Vintraval_h37eda002__0 = 0;
    __Vintraidx_h40d5efb0__0 = (0x7ffffffU & ((address 
                                               - (IData)(0x80000000U)) 
                                              >> 2U));
    __Vintraval_h37eda002__0 = data;
    Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP____Vfork_1__2((&vlSymsp->TOP), __Vintraval_h37eda002__0, __Vintraidx_h40d5efb0__0);
}

VL_INLINE_OPT VlCoroutine Vtb_cpu___024root___eval_initial__TOP__Vtiming__0(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    vlSelfRef.tb_cpu__DOT__test_failed = 0U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rst = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0U;
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x5f637075U;
    __Vtemp_1[2U] = 0x702f7462U;
    __Vtemp_1[3U] = 0x64756dU;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         42);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         43);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__rst = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x300093U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         49);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         51);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         52);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         53);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         54);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x109113U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         56);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         57);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((3U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [1U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: ADDI - Register 1 not 3 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [1U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         66);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         67);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         68);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         69);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x10d193U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         72);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((6U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [2U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SLLI - Register 2 not 6 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [2U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         82);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         83);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         84);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x4010d213U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         86);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         87);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SRLI - Register 3 not 1 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         96);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         97);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x30c293U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         101);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         102);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [4U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SRAI - Register 4 not 1 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [4U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         111);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         112);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         113);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x30e313U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         116);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         117);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [5U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: XORI - Register 5 not 0 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [5U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         126);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         127);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         128);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         129);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x10f393U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         131);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         132);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((3U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [6U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: ORI - Register 6 not 3 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [6U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         141);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         142);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         143);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         144);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0xfff0a413U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         146);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         147);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [7U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: ANDI - Register 7 not 1 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [7U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         156);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         157);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         158);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         159);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x40a493U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         161);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         162);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [8U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SLTI - Register 8 not 0 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [8U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         168);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         169);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         170);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         171);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x20b513U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         173);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         174);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [9U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SLTI - Register 9 not 1 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [9U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         183);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         184);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         185);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         186);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0xfff0b593U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         188);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         189);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [0xaU]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SLTIU - Register 10 not 0 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [0xaU]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         195);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         196);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         197);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         198);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x209133U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         200);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         201);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [0xbU]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SLTIU - Register 11 not 1 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [0xbU]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         214);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         215);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         216);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         217);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x10d1b3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         219);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         220);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0xc0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [2U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SLL - Register 2 not c0 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [2U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         229);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         230);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         231);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         232);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x4010d233U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         234);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         235);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SRL - Register 3 not 0 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         244);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         245);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         246);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         247);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x1082b3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         249);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         250);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [4U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SRA - Register 4 not 0 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [4U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         259);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         260);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         261);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         262);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x40108333U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         264);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         265);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((6U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [5U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: ADD - Register 5 not 6 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [5U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         274);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         275);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         276);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         277);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x30c3b3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         279);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         280);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [6U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SUB - Register 6 not 0 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [6U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         289);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         290);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         291);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         292);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x30a433U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         294);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         295);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((3U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [7U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: XOR - Register 7 not 3 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [7U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         304);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         305);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         306);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         307);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x30e2b3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         309);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         310);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [8U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SLT - Register 8 not 0 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [8U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         319);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         320);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         321);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         322);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x30f333U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         324);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         325);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((3U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [5U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: OR - Register 5 not 3 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [5U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         334);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         335);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         336);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         337);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x10b3b3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         339);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         340);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [6U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: AND - Register 6 not 0 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [6U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         349);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         351);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         352);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0xb433U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         354);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         355);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [7U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SLTU - Register 7 not 0 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [7U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         362);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         363);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         364);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         365);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x1ca34137U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         367);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         368);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [8U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SLTU - Register 8 not 0 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [8U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         381);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         382);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         383);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         384);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x4a02a103U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         386);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         387);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0x1ca34000U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [2U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: LUI - Register 2 not 1ca3400 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [7U]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         400);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         401);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         402);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         403);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0x4a3U != ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                 ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                     ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                     : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: LOAD - addr not 0000_0000_0000_0000_0000_0100_1010_0011 but %x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r));
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         408);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    vlSelfRef.tb_cpu__DOT__rdata = ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                     ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                         ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                         : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r);
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         410);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         411);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         412);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0x4a3U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [2U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: LOAD - Register 2 not 0000_0000_0000_0000_0000_0100_1010_0011 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [2U]);
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0xe425a0a3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         426);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         427);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         428);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         429);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         430);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         431);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__we))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SW - we not 1 but %x\n",0,
                     1,vlSelfRef.tb_cpu__DOT__we);
    }
    if (VL_UNLIKELY((0xfffffe42U != ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                      ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                          : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SW - addr not 1111_1111_1111_1111_1111_1110_0100_0010 but %x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r));
    }
    if (VL_UNLIKELY((0x4a3U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                >> 0x14U))]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: SW - wdata not 0000_0000_0000_0000_0000_0100_1010_0011 but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                >> 0x14U))]);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         444);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         445);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x2838163U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         455);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         456);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         457);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         458);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         459);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         460);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_en_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: BEQ - pc_en not 1 but %x\n",0,
                     1,vlSelfRef.tb_cpu__DOT__uut__DOT__pc_en_w);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_pc_base_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: BEQ - pc_sel_base not 1 but %x\n",0,
                     1,vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_pc_base_w);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: BEQ - pc_add_imm not 1 but %x\n",0,
                     1,vlSelfRef.tb_cpu__DOT__uut__DOT__pc_add_imm_w);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         473);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         474);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0x80000084U != ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                      ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                          : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: BEQ - addr not 80000084 but %x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r));
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0x1090e3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         484);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         485);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         486);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         487);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         488);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         489);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         490);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         491);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0x80000088U != ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                      ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                          : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: BNE - addr not 80000088 but %x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r));
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0x20c0e3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         501);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         502);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         503);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         504);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         505);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         506);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         507);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         508);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0x80000888U != ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                      ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                          : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: BLT - addr not 80000888 but %x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r));
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0x10d0e3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         518);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         519);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         520);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         521);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         522);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         523);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         524);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         525);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0x80001088U != ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                      ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                          : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: BGE - addr not 80001088 but %x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r));
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0x1160e3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         535);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         536);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         537);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         538);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         539);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         540);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         541);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         542);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0x8000108cU != ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                      ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                          : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: BLTU - addr not 8000108C but %x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r));
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0x4010f063U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         552);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         553);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         554);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         555);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         556);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         557);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         558);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         559);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0x8000148cU != ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                      ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                          : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: BGEU - addr not 8000148C but %x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r));
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0x11efU;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         573);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         574);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         575);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         576);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         577);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         578);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         579);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         580);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0x80001490U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: JAL - Register 3 not 80001490 (pc + 4) but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]);
    }
    if (VL_UNLIKELY((0x8000248cU != ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                      ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                          : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: JAL - addr not 8000248C (pc + imm) but %x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r));
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0x102281e7U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         598);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         599);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         600);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         601);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         602);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         603);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         604);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         605);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0x80002490U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: JALR - Register 3 not 80002490 (pc + 4) but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]);
    }
    if (VL_UNLIKELY((0x104U != ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                 ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                     ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                     : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: JALR - addr not 00000104 (r5 + imm) but %x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r));
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0x1281f3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         623);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         624);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         625);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         626);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         627);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         628);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((9U != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: BREAK - Not in break but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         633);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         634);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((9U != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: BREAK - Not in break but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    vlSelfRef.tb_cpu__DOT__rst = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         645);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         646);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rst = 1U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x341291f3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         649);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         650);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR/RESET - Not in fetch1 but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         655);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         656);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         657);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         658);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0xfU != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - Not in CSR but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_csr_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - sel csr to 0\n",0);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__rf_we_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - rf we to 0\n",0);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_we_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - csr write to 0\n",0);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_set_w)) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - csr set to 1\n",0);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_clear_w)) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - csr clear to 1\n",0);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_imm_w)) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - sel imm to 1\n",0);
    }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__imm_w))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - imm not to 0\n",0);
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0x3415a1f3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         693);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         694);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - Not in fetch2 but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - Register 3 not 0 (mepc) but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]);
    }
    if (VL_UNLIKELY((3U != ((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U)) ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                             : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))
                                 ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                                 : ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))
                                     ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                     : ((0x341U == 
                                         (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0x14U))
                                         ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                         : ((0x342U 
                                             == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))
                                             ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                             : ((0x344U 
                                                 == 
                                                 (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U))
                                                 ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                                 : 0U))))))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - rdata (mepc) not 3  but %x\n",0,
                     32,((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                     >> 0x14U)) ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                          : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                         >> 0x14U))
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                              : ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                             >> 0x14U))
                                  ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                  : ((0x341U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))
                                      ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                      : ((0x342U == 
                                          (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                           >> 0x14U))
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                          : ((0x344U 
                                              == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U))
                                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                              : 0U)))))));
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         707);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         708);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         709);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         710);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x3415b273U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         712);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         713);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - Not in fetch2 but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    if (VL_UNLIKELY((3U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - Register 3 not value (mepc) but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]);
    }
    if (VL_UNLIKELY((3U != ((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U)) ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                             : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))
                                 ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                                 : ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))
                                     ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                     : ((0x341U == 
                                         (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0x14U))
                                         ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                         : ((0x342U 
                                             == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))
                                             ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                             : ((0x344U 
                                                 == 
                                                 (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U))
                                                 ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                                 : 0U))))))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - rdata (mepc) not 1 | 3 = 3  but %x\n",0,
                     32,((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                     >> 0x14U)) ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                          : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                         >> 0x14U))
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                              : ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                             >> 0x14U))
                                  ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                  : ((0x341U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))
                                      ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                      : ((0x342U == 
                                          (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                           >> 0x14U))
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                          : ((0x344U 
                                              == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U))
                                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                              : 0U)))))));
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         726);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         727);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         728);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         729);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x305cd273U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         731);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         732);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - Not in fetch2 but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    if (VL_UNLIKELY((3U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [4U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - Register 4 not value (mepc) but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]);
    }
    if (VL_UNLIKELY((2U != ((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U)) ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                             : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))
                                 ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                                 : ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))
                                     ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                     : ((0x341U == 
                                         (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0x14U))
                                         ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                         : ((0x342U 
                                             == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))
                                             ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                             : ((0x344U 
                                                 == 
                                                 (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U))
                                                 ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                                 : 0U))))))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - rdata (mepc) not 2  but %x\n",0,
                     32,((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                     >> 0x14U)) ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                          : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                         >> 0x14U))
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                              : ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                             >> 0x14U))
                                  ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                  : ((0x341U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))
                                      ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                      : ((0x342U == 
                                          (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                           >> 0x14U))
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                          : ((0x344U 
                                              == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U))
                                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                              : 0U)))))));
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         745);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         746);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         747);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         748);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0xfU != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - Not in CSR but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0x30516273U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         754);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         755);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - Not in fetch2 but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [4U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: 33 csr - Register 4 not value (mtvec) but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [4U]);
    }
    if (VL_UNLIKELY((0x19U != ((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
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
                                                    : 0U))))))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - rdata (mtvec) not 0x19 but %x\n",0,
                     32,((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                     >> 0x14U)) ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                          : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                         >> 0x14U))
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                              : ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                             >> 0x14U))
                                  ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                  : ((0x341U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))
                                      ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                      : ((0x342U == 
                                          (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                           >> 0x14U))
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                          : ((0x344U 
                                              == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U))
                                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                              : 0U)))))));
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         768);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         769);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         770);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         771);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0xfU != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - Not in CSR but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0x305e7273U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         777);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         778);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - Not in fetch2 but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    if (VL_UNLIKELY((0x19U != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [4U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - Register 4 not value (mtvec) but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]);
    }
    if (VL_UNLIKELY((0x1bU != ((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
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
                                                    : 0U))))))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - rdata (mtvec) not 0x1B but %x\n",0,
                     32,((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                     >> 0x14U)) ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                          : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                         >> 0x14U))
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                              : ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                             >> 0x14U))
                                  ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                  : ((0x341U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))
                                      ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                      : ((0x342U == 
                                          (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                           >> 0x14U))
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                          : ((0x344U 
                                              == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U))
                                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                              : 0U)))))));
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         791);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         792);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         793);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         794);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0xfU != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - Not in CSR but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    vlSelfRef.tb_cpu__DOT__rdata = 0x30066073U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         800);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         801);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - Not in fetch2 but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    if (VL_UNLIKELY((0x1bU != vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [4U]))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - Register 4 not value (mtvec) but %x\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__rf_inst__DOT__reg_array_r
                     [3U]);
    }
    if (VL_UNLIKELY((3U != ((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                        >> 0x14U)) ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                             : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                            >> 0x14U))
                                 ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                                 : ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                >> 0x14U))
                                     ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                     : ((0x341U == 
                                         (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                          >> 0x14U))
                                         ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                         : ((0x342U 
                                             == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))
                                             ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                             : ((0x344U 
                                                 == 
                                                 (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U))
                                                 ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                                 : 0U))))))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - rdata (mtvec) not 0x3 but %x\n",0,
                     32,((0x300U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                     >> 0x14U)) ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r
                          : ((0x304U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                         >> 0x14U))
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r
                              : ((0x305U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                             >> 0x14U))
                                  ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r
                                  : ((0x341U == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                 >> 0x14U))
                                      ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r
                                      : ((0x342U == 
                                          (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                           >> 0x14U))
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mcause_r
                                          : ((0x344U 
                                              == (vlSelfRef.tb_cpu__DOT__uut__DOT__instruction_w 
                                                  >> 0x14U))
                                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mip_r
                                              : 0U)))))));
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         814);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         815);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         816);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         817);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x80000093U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         819);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         820);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         821);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         822);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         823);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         824);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x3040a073U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         826);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         827);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         828);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         829);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         830);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         831);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x80000093U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         833);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         834);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         835);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         836);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    vlSelfRef.tb_cpu__DOT__irq = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         838);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         839);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__ipending_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("%x\n%x\nTest failed: csr - ipending off\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         846);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         847);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_interrupt_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - csr interrupt off\n",0);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mtvec_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - pc sel mtvec off\n",0);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_en_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: csr - pc en off\n",0);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         861);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         862);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0U != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - Not in FETCH1 but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_cpu__DOT__uut__DOT__ipending_w)) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("%x\n%x\nTest failed: csr - ipending on\n",0,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mstatus_r,
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mie_r);
    }
    if (VL_UNLIKELY((0U != ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                             ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                 ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                 : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - addr not mvec(3) masked but %x\n%x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r),
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r);
    }
    if (VL_UNLIKELY((0x80000028U != vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - addr not mvec(3) but %x\n%x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r),
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mtvec_r);
    }
    vlSelfRef.tb_cpu__DOT__irq = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = 0x30200073U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         885);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         886);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         887);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         888);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         889);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         890);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0xeU != (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - Not in INT RETURN but %x\n",0,
                     4,vlSelfRef.tb_cpu__DOT__uut__DOT__controller_inst__DOT__state_r);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__csr_mret_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - mret off\n",0);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_sel_mepc_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - sel mepc off\n",0);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__pc_en_w))))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - pc en off\n",0);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         907);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "test/tb_cpu.v", 
                                         908);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__clk = 0U;
    if (VL_UNLIKELY((0x80000028U != ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                      ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                                          ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                                          : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r)))) {
        vlSelfRef.tb_cpu__DOT__test_failed = 1U;
        VL_WRITEF_NX("Test failed: CSR - addr not mepc but %x\n%x\n",0,
                     32,((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                          ? ((IData)(vlSelfRef.tb_cpu__DOT__uut__DOT__sel_addr_w)
                              ? vlSelfRef.tb_cpu__DOT__uut__DOT__alu_res_w
                              : 0U) : vlSelfRef.tb_cpu__DOT__uut__DOT__pc_inst__DOT__next_pc_r),
                     32,vlSelfRef.tb_cpu__DOT__uut__DOT__csr_inst__DOT__mepc_r);
    }
    if (vlSelfRef.tb_cpu__DOT__test_failed) {
        VL_WRITEF_NX("Some tests failed. Please check the waveform file 'tb_cpu.vcd' for debugging.\n",0);
    } else {
        VL_WRITEF_NX("All tests completed successfully!\n",0);
    }
    VL_FINISH_MT("test/tb_cpu.v", 925, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__ico(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cpu___024root___eval_triggers__ico(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_triggers__ico\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.set(0U, (IData)(vlSelfRef.__VicoFirstIteration));
    vlSelfRef.__VicoTriggered.set(1U, (IData)(vlSelfRef.__Vdpi_export_trigger));
    vlSelfRef.__Vdpi_export_trigger = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_cpu___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__act(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cpu___024root___eval_triggers__act(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, (IData)(vlSelfRef.__Vdpi_export_trigger));
    vlSelfRef.__Vdpi_export_trigger = 0U;
    vlSelfRef.__VactTriggered.set(1U, ((IData)(vlSelfRef.tb_cpu__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_cpu__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(2U, ((IData)(vlSelfRef.clk_i) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0))));
    vlSelfRef.__VactTriggered.set(3U, vlSelfRef.__VnbaEvent.isFired());
    vlSelfRef.__VactTriggered.set(4U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_cpu__DOT__clk__0 
        = vlSelfRef.tb_cpu__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
    if (vlSelfRef.__VnbaEvent.isFired()) {
        vlSelfRef.__VnbaEvent.clearFired();
        vlSymsp->enqueueTriggeredEventForClearing(vlSelfRef.__VnbaEvent);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_cpu___024root___dump_triggers__act(vlSelf);
    }
#endif
}
