// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_csr_2.h for the primary calling header

#include "Vtb_csr_2__pch.h"
#include "Vtb_csr_2__Syms.h"
#include "Vtb_csr_2___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_csr_2___024root___eval_initial__TOP__Vtiming__0(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*11:0*/ __Vtask_csr_tb__DOT__write__1__address;
    __Vtask_csr_tb__DOT__write__1__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__write__1__data;
    __Vtask_csr_tb__DOT__write__1__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__2__address;
    __Vtask_csr_tb__DOT__read__2__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__set__3__address;
    __Vtask_csr_tb__DOT__set__3__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__set__3__data;
    __Vtask_csr_tb__DOT__set__3__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__4__address;
    __Vtask_csr_tb__DOT__read__4__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__clear__5__address;
    __Vtask_csr_tb__DOT__clear__5__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__clear__5__data;
    __Vtask_csr_tb__DOT__clear__5__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__6__address;
    __Vtask_csr_tb__DOT__read__6__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__write__7__address;
    __Vtask_csr_tb__DOT__write__7__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__write__7__data;
    __Vtask_csr_tb__DOT__write__7__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__8__address;
    __Vtask_csr_tb__DOT__read__8__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__write__9__address;
    __Vtask_csr_tb__DOT__write__9__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__write__9__data;
    __Vtask_csr_tb__DOT__write__9__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__10__address;
    __Vtask_csr_tb__DOT__read__10__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__set__11__address;
    __Vtask_csr_tb__DOT__set__11__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__set__11__data;
    __Vtask_csr_tb__DOT__set__11__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__12__address;
    __Vtask_csr_tb__DOT__read__12__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__clear__13__address;
    __Vtask_csr_tb__DOT__clear__13__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__clear__13__data;
    __Vtask_csr_tb__DOT__clear__13__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__14__address;
    __Vtask_csr_tb__DOT__read__14__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__write__15__address;
    __Vtask_csr_tb__DOT__write__15__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__write__15__data;
    __Vtask_csr_tb__DOT__write__15__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__16__address;
    __Vtask_csr_tb__DOT__read__16__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__write__17__address;
    __Vtask_csr_tb__DOT__write__17__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__write__17__data;
    __Vtask_csr_tb__DOT__write__17__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__18__address;
    __Vtask_csr_tb__DOT__read__18__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__set__19__address;
    __Vtask_csr_tb__DOT__set__19__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__set__19__data;
    __Vtask_csr_tb__DOT__set__19__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__20__address;
    __Vtask_csr_tb__DOT__read__20__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__clear__21__address;
    __Vtask_csr_tb__DOT__clear__21__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__clear__21__data;
    __Vtask_csr_tb__DOT__clear__21__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__22__address;
    __Vtask_csr_tb__DOT__read__22__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__write__23__address;
    __Vtask_csr_tb__DOT__write__23__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__write__23__data;
    __Vtask_csr_tb__DOT__write__23__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__24__address;
    __Vtask_csr_tb__DOT__read__24__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__set__25__address;
    __Vtask_csr_tb__DOT__set__25__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__set__25__data;
    __Vtask_csr_tb__DOT__set__25__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__26__address;
    __Vtask_csr_tb__DOT__read__26__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__clear__27__address;
    __Vtask_csr_tb__DOT__clear__27__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__clear__27__data;
    __Vtask_csr_tb__DOT__clear__27__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__28__address;
    __Vtask_csr_tb__DOT__read__28__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__write__29__address;
    __Vtask_csr_tb__DOT__write__29__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__write__29__data;
    __Vtask_csr_tb__DOT__write__29__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__30__address;
    __Vtask_csr_tb__DOT__read__30__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__set__31__address;
    __Vtask_csr_tb__DOT__set__31__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__set__31__data;
    __Vtask_csr_tb__DOT__set__31__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__32__address;
    __Vtask_csr_tb__DOT__read__32__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__clear__33__address;
    __Vtask_csr_tb__DOT__clear__33__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__clear__33__data;
    __Vtask_csr_tb__DOT__clear__33__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__34__address;
    __Vtask_csr_tb__DOT__read__34__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__write__35__address;
    __Vtask_csr_tb__DOT__write__35__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__write__35__data;
    __Vtask_csr_tb__DOT__write__35__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__36__address;
    __Vtask_csr_tb__DOT__read__36__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__set__37__address;
    __Vtask_csr_tb__DOT__set__37__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__set__37__data;
    __Vtask_csr_tb__DOT__set__37__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__38__address;
    __Vtask_csr_tb__DOT__read__38__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__clear__39__address;
    __Vtask_csr_tb__DOT__clear__39__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__clear__39__data;
    __Vtask_csr_tb__DOT__clear__39__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__40__address;
    __Vtask_csr_tb__DOT__read__40__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__write__41__address;
    __Vtask_csr_tb__DOT__write__41__address = 0;
    IData/*31:0*/ __Vtask_csr_tb__DOT__write__41__data;
    __Vtask_csr_tb__DOT__write__41__data = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__42__address;
    __Vtask_csr_tb__DOT__read__42__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__43__address;
    __Vtask_csr_tb__DOT__read__43__address = 0;
    SData/*11:0*/ __Vtask_csr_tb__DOT__read__44__address;
    __Vtask_csr_tb__DOT__read__44__address = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x5f637372U;
    __Vtemp_1[2U] = 0x702f7462U;
    __Vtemp_1[3U] = 0x64756dU;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    vlSelfRef.csr_tb__DOT__addr_i = 0U;
    vlSelfRef.csr_tb__DOT__wdata_i = 0U;
    vlSelfRef.csr_tb__DOT__irq_i = 0U;
    vlSelfRef.csr_tb__DOT__pc_i = 0U;
    vlSelfRef.csr_tb__DOT__write_i = 0U;
    vlSelfRef.csr_tb__DOT__set_i = 0U;
    vlSelfRef.csr_tb__DOT__clear_i = 0U;
    vlSelfRef.csr_tb__DOT__interrupt_i = 0U;
    vlSelfRef.csr_tb__DOT__mret_i = 0U;
    vlSelfRef.csr_tb__DOT__rst_ni = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x14ULL, nullptr, 
                                         "tb_csr_2.v", 
                                         48);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__rst_ni = 1U;
    __Vtask_csr_tb__DOT__write__1__data = 8U;
    __Vtask_csr_tb__DOT__write__1__address = 0x300U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__write__1__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__write__1__data;
    vlSelfRef.csr_tb__DOT__write_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__write_i = 0U;
    __Vtask_csr_tb__DOT__read__2__address = 0x300U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__2__address;
    VL_WRITEF_NX("MSTATUS (00000008): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__set__3__data = 0x80U;
    __Vtask_csr_tb__DOT__set__3__address = 0x300U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__set__3__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__set__3__data;
    vlSelfRef.csr_tb__DOT__set_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         70);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__set_i = 0U;
    __Vtask_csr_tb__DOT__read__4__address = 0x300U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__4__address;
    VL_WRITEF_NX("MSTATUS (00000088): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__clear__5__data = 0xffffffffU;
    __Vtask_csr_tb__DOT__clear__5__address = 0x300U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__clear__5__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__clear__5__data;
    vlSelfRef.csr_tb__DOT__clear_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__clear_i = 0U;
    __Vtask_csr_tb__DOT__read__6__address = 0x300U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__6__address;
    VL_WRITEF_NX("MSTATUS (00000000): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__write__7__data = 0x1808U;
    __Vtask_csr_tb__DOT__write__7__address = 0x300U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__write__7__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__write__7__data;
    vlSelfRef.csr_tb__DOT__write_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__write_i = 0U;
    __Vtask_csr_tb__DOT__read__8__address = 0x300U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__8__address;
    VL_WRITEF_NX("MSTATUS (00001808): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__write__9__data = 0xf000000aU;
    __Vtask_csr_tb__DOT__write__9__address = 0x304U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__write__9__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__write__9__data;
    vlSelfRef.csr_tb__DOT__write_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__write_i = 0U;
    __Vtask_csr_tb__DOT__read__10__address = 0x304U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__10__address;
    VL_WRITEF_NX("MIE (f000000a): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__set__11__data = 0xfU;
    __Vtask_csr_tb__DOT__set__11__address = 0x304U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__set__11__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__set__11__data;
    vlSelfRef.csr_tb__DOT__set_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         70);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__set_i = 0U;
    __Vtask_csr_tb__DOT__read__12__address = 0x304U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__12__address;
    VL_WRITEF_NX("MIE (f000000f): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__clear__13__data = 0xfffffff0U;
    __Vtask_csr_tb__DOT__clear__13__address = 0x304U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__clear__13__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__clear__13__data;
    vlSelfRef.csr_tb__DOT__clear_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__clear_i = 0U;
    __Vtask_csr_tb__DOT__read__14__address = 0x304U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__14__address;
    VL_WRITEF_NX("MIE (0000000f): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__write__15__data = 0x800U;
    __Vtask_csr_tb__DOT__write__15__address = 0x304U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__write__15__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__write__15__data;
    vlSelfRef.csr_tb__DOT__write_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__write_i = 0U;
    __Vtask_csr_tb__DOT__read__16__address = 0x304U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__16__address;
    VL_WRITEF_NX("MIE (00000800): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__write__17__data = 0x12345678U;
    __Vtask_csr_tb__DOT__write__17__address = 0x305U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__write__17__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__write__17__data;
    vlSelfRef.csr_tb__DOT__write_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__write_i = 0U;
    __Vtask_csr_tb__DOT__read__18__address = 0x305U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__18__address;
    VL_WRITEF_NX("MTVEC (12345678): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__set__19__data = 0xf0000000U;
    __Vtask_csr_tb__DOT__set__19__address = 0x305U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__set__19__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__set__19__data;
    vlSelfRef.csr_tb__DOT__set_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         70);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__set_i = 0U;
    __Vtask_csr_tb__DOT__read__20__address = 0x305U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__20__address;
    VL_WRITEF_NX("MTVEC (f2345678): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__clear__21__data = 0xffffffffU;
    __Vtask_csr_tb__DOT__clear__21__address = 0x305U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__clear__21__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__clear__21__data;
    vlSelfRef.csr_tb__DOT__clear_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__clear_i = 0U;
    __Vtask_csr_tb__DOT__read__22__address = 0x305U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__22__address;
    VL_WRITEF_NX("MTVEC (00000000): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__write__23__data = 0x80000004U;
    __Vtask_csr_tb__DOT__write__23__address = 0x341U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__write__23__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__write__23__data;
    vlSelfRef.csr_tb__DOT__write_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__write_i = 0U;
    __Vtask_csr_tb__DOT__read__24__address = 0x341U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__24__address;
    VL_WRITEF_NX("MEPC (80000004): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__set__25__data = 8U;
    __Vtask_csr_tb__DOT__set__25__address = 0x341U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__set__25__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__set__25__data;
    vlSelfRef.csr_tb__DOT__set_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         70);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__set_i = 0U;
    __Vtask_csr_tb__DOT__read__26__address = 0x341U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__26__address;
    VL_WRITEF_NX("MEPC (8000000C): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__clear__27__data = 8U;
    __Vtask_csr_tb__DOT__clear__27__address = 0x341U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__clear__27__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__clear__27__data;
    vlSelfRef.csr_tb__DOT__clear_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__clear_i = 0U;
    __Vtask_csr_tb__DOT__read__28__address = 0x341U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__28__address;
    VL_WRITEF_NX("MEPC (80000004): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__write__29__data = 0x800U;
    __Vtask_csr_tb__DOT__write__29__address = 0x342U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__write__29__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__write__29__data;
    vlSelfRef.csr_tb__DOT__write_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__write_i = 0U;
    __Vtask_csr_tb__DOT__read__30__address = 0x342U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__30__address;
    VL_WRITEF_NX("MCAUSE (00000800): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__set__31__data = 0x80000000U;
    __Vtask_csr_tb__DOT__set__31__address = 0x342U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__set__31__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__set__31__data;
    vlSelfRef.csr_tb__DOT__set_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         70);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__set_i = 0U;
    __Vtask_csr_tb__DOT__read__32__address = 0x342U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__32__address;
    VL_WRITEF_NX("MCAUSE (80000800): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__clear__33__data = 0xf0000000U;
    __Vtask_csr_tb__DOT__clear__33__address = 0x342U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__clear__33__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__clear__33__data;
    vlSelfRef.csr_tb__DOT__clear_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__clear_i = 0U;
    __Vtask_csr_tb__DOT__read__34__address = 0x342U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__34__address;
    VL_WRITEF_NX("MCAUSE (00000800): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__write__35__data = 0x800U;
    __Vtask_csr_tb__DOT__write__35__address = 0x344U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__write__35__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__write__35__data;
    vlSelfRef.csr_tb__DOT__write_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__write_i = 0U;
    __Vtask_csr_tb__DOT__read__36__address = 0x344U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__36__address;
    VL_WRITEF_NX("MIP (00000800): %x\nIpend (1): %b\n",0,
                 32,vlSelfRef.csr_tb__DOT__rdata_o,
                 1,(1U & ((vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r 
                           >> 3U) & ((vlSelfRef.csr_tb__DOT__uut__DOT__mip_r 
                                      & vlSelfRef.csr_tb__DOT__uut__DOT__mie_r) 
                                     >> 0xbU))));
    __Vtask_csr_tb__DOT__set__37__data = 0x80000000U;
    __Vtask_csr_tb__DOT__set__37__address = 0x344U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__set__37__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__set__37__data;
    vlSelfRef.csr_tb__DOT__set_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         70);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__set_i = 0U;
    __Vtask_csr_tb__DOT__read__38__address = 0x344U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__38__address;
    VL_WRITEF_NX("MIP (80000800): %x\nIpend (1): %b\n",0,
                 32,vlSelfRef.csr_tb__DOT__rdata_o,
                 1,(1U & ((vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r 
                           >> 3U) & ((vlSelfRef.csr_tb__DOT__uut__DOT__mip_r 
                                      & vlSelfRef.csr_tb__DOT__uut__DOT__mie_r) 
                                     >> 0xbU))));
    __Vtask_csr_tb__DOT__clear__39__data = 0xffffffffU;
    __Vtask_csr_tb__DOT__clear__39__address = 0x344U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__clear__39__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__clear__39__data;
    vlSelfRef.csr_tb__DOT__clear_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__clear_i = 0U;
    __Vtask_csr_tb__DOT__read__40__address = 0x344U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__40__address;
    VL_WRITEF_NX("MIP (00000000): %x\nIpend (0): %b\nMTVEC_O (00000000): %x\n",0,
                 32,vlSelfRef.csr_tb__DOT__rdata_o,
                 1,(1U & ((vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r 
                           >> 3U) & ((vlSelfRef.csr_tb__DOT__uut__DOT__mip_r 
                                      & vlSelfRef.csr_tb__DOT__uut__DOT__mie_r) 
                                     >> 0xbU))),32,
                 vlSelfRef.csr_tb__DOT__uut__DOT__mtvec_r);
    __Vtask_csr_tb__DOT__write__41__data = 0x800U;
    __Vtask_csr_tb__DOT__write__41__address = 0x305U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__write__41__address;
    vlSelfRef.csr_tb__DOT__wdata_i = __Vtask_csr_tb__DOT__write__41__data;
    vlSelfRef.csr_tb__DOT__write_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__write_i = 0U;
    VL_WRITEF_NX("MTVEC_O (00000800): %x\nMEPC_O (80000004): %x\n",0,
                 32,vlSelfRef.csr_tb__DOT__uut__DOT__mtvec_r,
                 32,vlSelfRef.csr_tb__DOT__uut__DOT__mepc_r);
    vlSelfRef.csr_tb__DOT__irq_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         203);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__irq_i = 0U;
    VL_WRITEF_NX("MIP (00000800): %x\nIpend (1): %b\n",0,
                 32,vlSelfRef.csr_tb__DOT__rdata_o,
                 1,(1U & ((vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r 
                           >> 3U) & ((vlSelfRef.csr_tb__DOT__uut__DOT__mip_r 
                                      & vlSelfRef.csr_tb__DOT__uut__DOT__mie_r) 
                                     >> 0xbU))));
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         207);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__interrupt_i = 1U;
    vlSelfRef.csr_tb__DOT__pc_i = 0x8000001cU;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         213);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__interrupt_i = 0U;
    VL_WRITEF_NX("MCAUSE (80000800): %x\nMSTATUS (00001880): %x\nMEPC (8000001C): %x\n--NOT WORKING ??? --\n",0,
                 32,vlSelfRef.csr_tb__DOT__uut__DOT__mcause_r,
                 32,vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r,
                 32,vlSelfRef.csr_tb__DOT__uut__DOT__mepc_r);
    __Vtask_csr_tb__DOT__read__42__address = 0x342U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__42__address;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb_csr_2.v", 
                                         221);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("MCAUSE (80000800): %x\n",0,32,vlSelfRef.csr_tb__DOT__rdata_o);
    __Vtask_csr_tb__DOT__read__43__address = 0x300U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__43__address;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb_csr_2.v", 
                                         225);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("MSTATUS (00001880): %x\n=====\n",0,
                 32,vlSelfRef.csr_tb__DOT__rdata_o);
    vlSelfRef.csr_tb__DOT__mret_i = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb_csr_2.v", 
                                         233);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.csr_tb__DOT__mret_i = 0U;
    VL_WRITEF_NX("MSTATUS (00001888): %x\nMEPC (8000001C): %x\n--NOT WORKING ??? --\n",0,
                 32,vlSelfRef.csr_tb__DOT__uut__DOT__mstatus_r,
                 32,vlSelfRef.csr_tb__DOT__uut__DOT__mepc_r);
    __Vtask_csr_tb__DOT__read__44__address = 0x300U;
    vlSelfRef.csr_tb__DOT__addr_i = __Vtask_csr_tb__DOT__read__44__address;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb_csr_2.v", 
                                         239);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("MSTATUS (00001888): %x\n=====\n",0,
                 32,vlSelfRef.csr_tb__DOT__rdata_o);
    co_await vlSelfRef.__VdlySched.delay(0x32ULL, nullptr, 
                                         "tb_csr_2.v", 
                                         244);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_FINISH_MT("tb_csr_2.v", 245, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_csr_2___024root___dump_triggers__act(Vtb_csr_2___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_csr_2___024root___eval_triggers__act(Vtb_csr_2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr_2___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.csr_tb__DOT__clk_i) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__csr_tb__DOT__clk_i__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__csr_tb__DOT__clk_i__0 
        = vlSelfRef.csr_tb__DOT__clk_i;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_csr_2___024root___dump_triggers__act(vlSelf);
    }
#endif
}
