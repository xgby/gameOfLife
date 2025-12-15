// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Implementation of DPI export functions.
//
#include "Vtb_cpu.h"
#include "Vtb_cpu__Syms.h"
#include "verilated_dpi.h"


void Vtb_cpu::mem_init(const char* file) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root::mem_init\n"); );
    // Init
    static thread_local std::string file__Vcvt;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("mem_init");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb_cpu__Vcb_mem_init_t __Vcb = (Vtb_cpu__Vcb_mem_init_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    file__Vcvt = VL_CVT_N_CSTR(file);
    (*__Vcb)((Vtb_cpu__Syms*)(__Vscopep->symsp()), file__Vcvt);
}

unsigned int Vtb_cpu::mem_rd(unsigned int address) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root::mem_rd\n"); );
    // Init
    IData/*31:0*/ address__Vcvt;
    address__Vcvt = 0;
    IData/*31:0*/ mem_rd__Vfuncrtn__Vcvt;
    mem_rd__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("mem_rd");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb_cpu__Vcb_mem_rd_t __Vcb = (Vtb_cpu__Vcb_mem_rd_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    address__Vcvt = address;
    (*__Vcb)((Vtb_cpu__Syms*)(__Vscopep->symsp()), address__Vcvt, mem_rd__Vfuncrtn__Vcvt);
    unsigned int mem_rd__Vfuncrtn;
    for (size_t mem_rd__Vfuncrtn__Vidx = 0; mem_rd__Vfuncrtn__Vidx < 1; ++mem_rd__Vfuncrtn__Vidx) mem_rd__Vfuncrtn = mem_rd__Vfuncrtn__Vcvt;
    return mem_rd__Vfuncrtn;
}

void Vtb_cpu::mem_wr(unsigned int address, unsigned int data, unsigned int strb) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root::mem_wr\n"); );
    // Init
    IData/*31:0*/ address__Vcvt;
    address__Vcvt = 0;
    IData/*31:0*/ data__Vcvt;
    data__Vcvt = 0;
    IData/*31:0*/ strb__Vcvt;
    strb__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("mem_wr");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb_cpu__Vcb_mem_wr_t __Vcb = (Vtb_cpu__Vcb_mem_wr_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    address__Vcvt = address;
    data__Vcvt = data;
    strb__Vcvt = strb;
    (*__Vcb)((Vtb_cpu__Syms*)(__Vscopep->symsp()), address__Vcvt, data__Vcvt, strb__Vcvt);
}
