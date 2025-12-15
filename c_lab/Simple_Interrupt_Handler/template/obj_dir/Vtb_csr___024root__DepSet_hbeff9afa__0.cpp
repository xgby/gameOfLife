// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_csr.h for the primary calling header

#include "Vtb_csr__pch.h"
#include "Vtb_csr__Syms.h"
#include "Vtb_csr___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_csr___024root___eval_initial__TOP__Vtiming__0(Vtb_csr___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<7>/*223:0*/ __Vtemp_1;
    // Body
    vlSelfRef.tb_csr__DOT__test_failed = 0U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__rst_n = 0U;
    vlSelfRef.tb_csr__DOT__addr = 0U;
    vlSelfRef.tb_csr__DOT__wdata = 0U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    vlSelfRef.tb_csr__DOT__irq = 0U;
    vlSelfRef.tb_csr__DOT__pc = 0U;
    vlSelfRef.tb_csr__DOT__interrupt = 0U;
    vlSelfRef.tb_csr__DOT__mret = 0U;
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x6c6c6572U;
    __Vtemp_1[2U] = 0x6e74726fU;
    __Vtemp_1[3U] = 0x725f636fU;
    __Vtemp_1[4U] = 0x625f6373U;
    __Vtemp_1[5U] = 0x6d702f74U;
    __Vtemp_1[6U] = 0x6475U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(7, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         66);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__rst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         68);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         69);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__rst_n = 0U;
    vlSelfRef.tb_csr__DOT__addr = 0x300U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         73);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         74);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    if (VL_UNLIKELY((0x1800U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: mstatus register reset failed. mstatus = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__rst_n = 1U;
    vlSelfRef.tb_csr__DOT__addr = 0x305U;
    vlSelfRef.tb_csr__DOT__wdata = 0x80012000U;
    vlSelfRef.tb_csr__DOT__write = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         84);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         85);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    if (VL_UNLIKELY((0x80012000U != vlSelfRef.tb_csr__DOT__uut__DOT__mtvec_r))) {
        VL_WRITEF_NX("Test failed: mtvec register write failed. mtvec = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__uut__DOT__mtvec_r);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__irq = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         94);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         95);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    if (VL_UNLIKELY((1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                            >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                       & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                      >> 0xbU))))) {
        VL_WRITEF_NX("Test failed: 1 Interrupt request worked instead of failed. ipending = %b\n",0,
                     1,(1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                               >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                          & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                         >> 0xbU))));
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__addr = 0x304U;
    vlSelfRef.tb_csr__DOT__wdata = 0xffffffffU;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         105);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    if (VL_UNLIKELY((1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                            >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                       & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                      >> 0xbU))))) {
        VL_WRITEF_NX("Test failed: 2 Interrupt request worked instead of failed. ipending = %b\n",0,
                     1,(1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                               >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                          & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                         >> 0xbU))));
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    if (VL_UNLIKELY((0x800U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: mie not at the good value. mie = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__addr = 0x300U;
    vlSelfRef.tb_csr__DOT__wdata = 0xffffff0fU;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         117);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         118);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    if (VL_UNLIKELY((1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                            >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                       & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                      >> 0xbU))))) {
        VL_WRITEF_NX("Test failed: 3 Interrupt request worked instead of failed. ipending = %b\n",0,
                     1,(1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                               >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                          & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                         >> 0xbU))));
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    if (VL_UNLIKELY((0x1808U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: mstatus not at the good value. mstatus = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         128);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         128);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    if (VL_UNLIKELY((1U & (~ ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                               >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                          & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                         >> 0xbU)))))) {
        VL_WRITEF_NX("Test failed: Interrupt request failed. ipending = %b\n",0,
                     1,(1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                               >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                          & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                         >> 0xbU))));
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__irq = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         135);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    if (VL_UNLIKELY((1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                            >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                       & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                      >> 0xbU))))) {
        VL_WRITEF_NX("Test failed: Interrupt stop request failed. ipending = %b\n",0,
                     1,(1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                               >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                          & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                         >> 0xbU))));
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__interrupt = 1U;
    vlSelfRef.tb_csr__DOT__pc = 0x12345678U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         144);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         145);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    if (VL_UNLIKELY((0x12345678U != vlSelfRef.tb_csr__DOT__uut__DOT__mepc_r))) {
        VL_WRITEF_NX("Test failed: Interrupt stop request failed. ipending = %b\n",0,
                     1,(1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                               >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                          & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                         >> 0xbU))));
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__addr = 0x342U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         151);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((0x80000800U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: mcause interrupt failed. mcause = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__addr = 0x300U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         157);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((0x1880U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: mstatus interrupt failed. mstatus = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__interrupt = 0U;
    vlSelfRef.tb_csr__DOT__mret = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         166);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         167);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__mret = 0U;
    if (VL_UNLIKELY((1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                            >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                       & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                      >> 0xbU))))) {
        VL_WRITEF_NX("Test failed: mret failed to clear interrupt pending state. ipending = %b\n",0,
                     1,(1U & ((vlSelfRef.tb_csr__DOT__uut__DOT__mstatus_r 
                               >> 3U) & ((vlSelfRef.tb_csr__DOT__uut__DOT__mip_r 
                                          & vlSelfRef.tb_csr__DOT__uut__DOT__mie_r) 
                                         >> 0xbU))));
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    if (VL_UNLIKELY((0x1888U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: mstatus mret failed. mstatus = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__addr = 0x300U;
    vlSelfRef.tb_csr__DOT__wdata = 0x1080U;
    vlSelfRef.tb_csr__DOT__write = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         184);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         184);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    if (VL_UNLIKELY((0x1080U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Write to mstatus, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0xf01U;
    vlSelfRef.tb_csr__DOT__set = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         191);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         191);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    if (VL_UNLIKELY((0x1880U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Set operation on mstatus, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0x80U;
    vlSelfRef.tb_csr__DOT__clear = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         198);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         198);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    if (VL_UNLIKELY((0x1800U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Clear operation on mstatus, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__addr = 0x304U;
    vlSelfRef.tb_csr__DOT__wdata = 0x5600800U;
    vlSelfRef.tb_csr__DOT__write = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         208);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         208);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    if (VL_UNLIKELY((0x800U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Write to mie, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0U;
    vlSelfRef.tb_csr__DOT__write = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         215);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         215);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Write to mie, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0x208800U;
    vlSelfRef.tb_csr__DOT__set = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         222);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         222);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    if (VL_UNLIKELY((0x800U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Set operation on mie, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__clear = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         228);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         228);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Clear operation on mie, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__addr = 0x305U;
    vlSelfRef.tb_csr__DOT__wdata = 0x80056700U;
    vlSelfRef.tb_csr__DOT__write = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         238);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         238);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    if (VL_UNLIKELY((0x80056700U != vlSelfRef.tb_csr__DOT__uut__DOT__mtvec_r))) {
        VL_WRITEF_NX("Test failed: Write to mtvec, mtvec = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__uut__DOT__mtvec_r);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0x10U;
    vlSelfRef.tb_csr__DOT__set = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         245);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         245);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    if (VL_UNLIKELY((0x80056710U != vlSelfRef.tb_csr__DOT__uut__DOT__mtvec_r))) {
        VL_WRITEF_NX("Test failed: Set operation on mtvec, mtvec = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__uut__DOT__mtvec_r);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0x10U;
    vlSelfRef.tb_csr__DOT__clear = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         252);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         252);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    if (VL_UNLIKELY((0x80056700U != vlSelfRef.tb_csr__DOT__uut__DOT__mtvec_r))) {
        VL_WRITEF_NX("Test failed: Clear operation on mtvec, mtvec = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__uut__DOT__mtvec_r);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__addr = 0x341U;
    vlSelfRef.tb_csr__DOT__wdata = 0x10000340U;
    vlSelfRef.tb_csr__DOT__write = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         262);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         262);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    if (VL_UNLIKELY((0x10000340U != vlSelfRef.tb_csr__DOT__uut__DOT__mepc_r))) {
        VL_WRITEF_NX("Test failed: Write to mepc, mepc = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__uut__DOT__mepc_r);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0x100001U;
    vlSelfRef.tb_csr__DOT__set = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         269);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         269);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    if (VL_UNLIKELY((0x10100341U != vlSelfRef.tb_csr__DOT__uut__DOT__mepc_r))) {
        VL_WRITEF_NX("Test failed: Set operation on mepc, mepc = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__uut__DOT__mepc_r);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0x100041U;
    vlSelfRef.tb_csr__DOT__clear = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         276);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         276);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    if (VL_UNLIKELY((0x10000300U != vlSelfRef.tb_csr__DOT__uut__DOT__mepc_r))) {
        VL_WRITEF_NX("Test failed: Clear operation on mepc, mepc = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__uut__DOT__mepc_r);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__addr = 0x342U;
    vlSelfRef.tb_csr__DOT__wdata = 0xeabU;
    vlSelfRef.tb_csr__DOT__write = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         288);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         288);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    if (VL_UNLIKELY((0x800U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Write to mcause, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0xc1000001U;
    vlSelfRef.tb_csr__DOT__set = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         297);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         297);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    if (VL_UNLIKELY((0x80000800U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Set operation on mcause, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0xa0000701U;
    vlSelfRef.tb_csr__DOT__clear = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         306);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         306);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    if (VL_UNLIKELY((0x800U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Clear operation on mcause, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__addr = 0x344U;
    vlSelfRef.tb_csr__DOT__wdata = 0x400d01U;
    vlSelfRef.tb_csr__DOT__write = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         318);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         318);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    if (VL_UNLIKELY((0x800U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Write to mip, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0x400701U;
    vlSelfRef.tb_csr__DOT__write = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         325);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         325);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Write to mip, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0x300af02U;
    vlSelfRef.tb_csr__DOT__set = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         334);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         334);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    if (VL_UNLIKELY((0x800U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Set operation on mip, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    vlSelfRef.tb_csr__DOT__wdata = 0xf0000f01U;
    vlSelfRef.tb_csr__DOT__clear = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         343);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb_csr.v", 
                                         343);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clk = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    if (VL_UNLIKELY((0U != vlSelfRef.tb_csr__DOT__rdata))) {
        VL_WRITEF_NX("Test failed: Clear operation on mip, rdata = %x\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
        vlSelfRef.tb_csr__DOT__test_failed = 1U;
    }
    if (vlSelfRef.tb_csr__DOT__test_failed) {
        VL_WRITEF_NX("One or more tests failed.\n",0);
    } else {
        VL_WRITEF_NX("All tests passed.\n",0);
    }
    VL_FINISH_MT("tb_csr.v", 352, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_csr___024root___dump_triggers__act(Vtb_csr___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_csr___024root___eval_triggers__act(Vtb_csr___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_csr__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_csr__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_csr__DOT__clk__0 
        = vlSelfRef.tb_csr__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_csr___024root___dump_triggers__act(vlSelf);
    }
#endif
}
