// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_cpu__pch.h"
#include "Vtb_cpu.h"
#include "Vtb_cpu___024root.h"

void Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_init_TOP(Vtb_cpu__Syms* __restrict vlSymsp, std::string file);
void Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_rd_TOP(Vtb_cpu__Syms* __restrict vlSymsp, IData/*31:0*/ address, IData/*31:0*/ &mem_rd__Vfuncrtn);
void Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP(Vtb_cpu__Syms* __restrict vlSymsp, IData/*31:0*/ address, IData/*31:0*/ data, IData/*31:0*/ strb);

// FUNCTIONS
Vtb_cpu__Syms::~Vtb_cpu__Syms()
{
#ifdef VM_TRACE
    if (__Vm_dumping) _traceDumpClose();
#endif  // VM_TRACE
}

void Vtb_cpu__Syms::_traceDump() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumperp->dump(VL_TIME_Q());
}

void Vtb_cpu__Syms::_traceDumpOpen() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    if (VL_UNLIKELY(!__Vm_dumperp)) {
        __Vm_dumperp = new VerilatedVcdC();
        __Vm_modelp->trace(__Vm_dumperp, 0, 0);
        std::string dumpfile = _vm_contextp__->dumpfileCheck();
        __Vm_dumperp->open(dumpfile.c_str());
        __Vm_dumping = true;
    }
}

void Vtb_cpu__Syms::_traceDumpClose() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumping = false;
    VL_DO_CLEAR(delete __Vm_dumperp, __Vm_dumperp = nullptr);
}

Vtb_cpu__Syms::Vtb_cpu__Syms(VerilatedContext* contextp, const char* namep, Vtb_cpu* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(1543);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb__u_mem.configure(this, name(), "tb.u_mem", "u_mem", -9, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_tb__u_mem.exportInsert(__Vfinal, "mem_init", (void*)(&Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_init_TOP));
        __Vscope_tb__u_mem.exportInsert(__Vfinal, "mem_rd", (void*)(&Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_rd_TOP));
        __Vscope_tb__u_mem.exportInsert(__Vfinal, "mem_wr", (void*)(&Vtb_cpu___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP));
    }
}
