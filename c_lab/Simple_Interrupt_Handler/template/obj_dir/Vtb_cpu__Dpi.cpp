// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Implementation of DPI export functions.
//
// Verilator compiles this file in when DPI functions are used.
// If you have multiple Verilated designs with the same DPI exported
// function names, you will get multiple definition link errors from here.
// This is an unfortunate result of the DPI specification.
// To solve this, either
//    1. Call Vtb_cpu::{export_function} instead,
//       and do not even bother to compile this file
// or 2. Compile all __Dpi.cpp files in the same compiler run,
//       and #ifdefs already inserted here will sort everything out.

#include "Vtb_cpu__Dpi.h"
#include "Vtb_cpu.h"

#ifndef VL_DPIDECL_mem_init_
#define VL_DPIDECL_mem_init_
void mem_init(const char* file) {
    // DPI export at mem.sv:56:17
    return Vtb_cpu::mem_init(file);
}
#endif

#ifndef VL_DPIDECL_mem_rd_
#define VL_DPIDECL_mem_rd_
unsigned int mem_rd(unsigned int address) {
    // DPI export at mem.sv:66:25
    return Vtb_cpu::mem_rd(address);
}
#endif

#ifndef VL_DPIDECL_mem_wr_
#define VL_DPIDECL_mem_wr_
void mem_wr(unsigned int address, unsigned int data, unsigned int strb) {
    // DPI export at mem.sv:70:17
    return Vtb_cpu::mem_wr(address, data, strb);
}
#endif

