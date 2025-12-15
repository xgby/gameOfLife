// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VTB_CPU__DPI_H_
#define VERILATED_VTB_CPU__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI EXPORTS
    // DPI export at mem.sv:56:17
    extern void mem_init(const char* file);
    // DPI export at mem.sv:66:25
    extern unsigned int mem_rd(unsigned int address);
    // DPI export at mem.sv:70:17
    extern void mem_wr(unsigned int address, unsigned int data, unsigned int strb);

#ifdef __cplusplus
}
#endif

#endif  // guard
