// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_cpu__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vtb_cpu::Vtb_cpu(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_cpu__Syms(contextp(), _vcname__, this)}
    , clk_i{vlSymsp->TOP.clk_i}
    , rst_ni{vlSymsp->TOP.rst_ni}
    , button_top_i{vlSymsp->TOP.button_top_i}
    , button_bottom_i{vlSymsp->TOP.button_bottom_i}
    , button_left_i{vlSymsp->TOP.button_left_i}
    , button_right_i{vlSymsp->TOP.button_right_i}
    , button_center_i{vlSymsp->TOP.button_center_i}
    , joystick_up_i{vlSymsp->TOP.joystick_up_i}
    , joystick_down_i{vlSymsp->TOP.joystick_down_i}
    , joystick_left_i{vlSymsp->TOP.joystick_left_i}
    , joystick_right_i{vlSymsp->TOP.joystick_right_i}
    , joystick_pressed_i{vlSymsp->TOP.joystick_pressed_i}
    , dip_switches_i{vlSymsp->TOP.dip_switches_i}
    , sevensegment_1_o{vlSymsp->TOP.sevensegment_1_o}
    , sevensegment_2_o{vlSymsp->TOP.sevensegment_2_o}
    , sevensegment_3_o{vlSymsp->TOP.sevensegment_3_o}
    , sevensegment_4_o{vlSymsp->TOP.sevensegment_4_o}
    , led_r_o{vlSymsp->TOP.led_r_o}
    , led_g_o{vlSymsp->TOP.led_g_o}
    , led_b_o{vlSymsp->TOP.led_b_o}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vtb_cpu::Vtb_cpu(const char* _vcname__)
    : Vtb_cpu(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_cpu::~Vtb_cpu() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_cpu___024root___eval_debug_assertions(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_cpu___024root___eval_static(Vtb_cpu___024root* vlSelf);
void Vtb_cpu___024root___eval_initial(Vtb_cpu___024root* vlSelf);
void Vtb_cpu___024root___eval_settle(Vtb_cpu___024root* vlSelf);
void Vtb_cpu___024root___eval(Vtb_cpu___024root* vlSelf);

void Vtb_cpu::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_cpu::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_cpu___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->clearTriggeredEvents();
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_cpu___024root___eval_static(&(vlSymsp->TOP));
        Vtb_cpu___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_cpu___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_cpu___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vtb_cpu::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vtb_cpu::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vtb_cpu::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_cpu::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_cpu::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_cpu___024root___eval_final(Vtb_cpu___024root* vlSelf);

VL_ATTR_COLD void Vtb_cpu::final() {
    Vtb_cpu___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_cpu::hierName() const { return vlSymsp->name(); }
const char* Vtb_cpu::modelName() const { return "Vtb_cpu"; }
unsigned Vtb_cpu::threads() const { return 1; }
void Vtb_cpu::prepareClone() const { contextp()->prepareClone(); }
void Vtb_cpu::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vtb_cpu::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vtb_cpu___024root__trace_decl_types(VerilatedVcd* tracep);

void Vtb_cpu___024root__trace_init_top(Vtb_cpu___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vtb_cpu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu___024root*>(voidSelf);
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    if (strlen(vlSymsp->name())) tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_cpu___024root__trace_decl_types(tracep);
    Vtb_cpu___024root__trace_init_top(vlSelf, tracep);
    if (strlen(vlSymsp->name())) tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_register(Vtb_cpu___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_cpu::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_cpu::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vtb_cpu___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
