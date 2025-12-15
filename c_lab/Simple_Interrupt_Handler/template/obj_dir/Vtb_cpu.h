// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VTB_CPU_H_
#define VERILATED_VTB_CPU_H_  // guard

#include "verilated.h"
#include "svdpi.h"

class Vtb_cpu__Syms;
class Vtb_cpu___024root;
class VerilatedVcdC;

// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) Vtb_cpu VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    Vtb_cpu__Syms* const vlSymsp;

  public:

    // CONSTEXPR CAPABILITIES
    // Verilated with --trace?
    static constexpr bool traceCapable = true;

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk_i,0,0);
    VL_IN8(&rst_ni,0,0);
    VL_IN8(&button_top_i,0,0);
    VL_IN8(&button_bottom_i,0,0);
    VL_IN8(&button_left_i,0,0);
    VL_IN8(&button_right_i,0,0);
    VL_IN8(&button_center_i,0,0);
    VL_IN8(&joystick_up_i,0,0);
    VL_IN8(&joystick_down_i,0,0);
    VL_IN8(&joystick_left_i,0,0);
    VL_IN8(&joystick_right_i,0,0);
    VL_IN8(&joystick_pressed_i,0,0);
    VL_IN8(&dip_switches_i,7,0);
    VL_OUT8(&sevensegment_1_o,7,0);
    VL_OUT8(&sevensegment_2_o,7,0);
    VL_OUT8(&sevensegment_3_o,7,0);
    VL_OUT8(&sevensegment_4_o,7,0);
    VL_OUTW(&led_r_o,119,0,4);
    VL_OUTW(&led_g_o,119,0,4);
    VL_OUTW(&led_b_o,119,0,4);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    Vtb_cpu___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit Vtb_cpu(VerilatedContext* contextp, const char* name = "TOP");
    explicit Vtb_cpu(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~Vtb_cpu();
  private:
    VL_UNCOPYABLE(Vtb_cpu);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); eval_end_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step();
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Are there scheduled events to handle?
    bool eventsPending();
    /// Returns time at next time slot. Aborts if !eventsPending()
    uint64_t nextTimeSlot();
    /// Trace signals in the model; called by application code
    void trace(VerilatedTraceBaseC* tfp, int levels, int options = 0) { contextp()->trace(tfp, levels, options); }
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    /// DPI Export functions
    static void mem_init(const char* file);
    static unsigned int mem_rd(unsigned int address);
    static void mem_wr(unsigned int address, unsigned int data, unsigned int strb);

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
    /// Prepare for cloning the model at the process level (e.g. fork in Linux)
    /// Release necessary resources. Called before cloning.
    void prepareClone() const;
    /// Re-init after cloning the model at the process level (e.g. fork in Linux)
    /// Re-allocate necessary resources. Called after cloning.
    void atClone() const;
    std::unique_ptr<VerilatedTraceConfig> traceConfig() const override final;
  private:
    // Internal functions - trace registration
    void traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options);
};

#endif  // guard
