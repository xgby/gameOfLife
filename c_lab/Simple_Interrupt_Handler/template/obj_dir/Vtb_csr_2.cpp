// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_csr_2__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vtb_csr_2::Vtb_csr_2(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_csr_2__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vtb_csr_2::Vtb_csr_2(const char* _vcname__)
    : Vtb_csr_2(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_csr_2::~Vtb_csr_2() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_csr_2___024root___eval_debug_assertions(Vtb_csr_2___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_csr_2___024root___eval_static(Vtb_csr_2___024root* vlSelf);
void Vtb_csr_2___024root___eval_initial(Vtb_csr_2___024root* vlSelf);
void Vtb_csr_2___024root___eval_settle(Vtb_csr_2___024root* vlSelf);
void Vtb_csr_2___024root___eval(Vtb_csr_2___024root* vlSelf);

void Vtb_csr_2::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_csr_2::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_csr_2___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_csr_2___024root___eval_static(&(vlSymsp->TOP));
        Vtb_csr_2___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_csr_2___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_csr_2___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vtb_csr_2::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vtb_csr_2::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vtb_csr_2::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_csr_2::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_csr_2::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_csr_2___024root___eval_final(Vtb_csr_2___024root* vlSelf);

VL_ATTR_COLD void Vtb_csr_2::final() {
    Vtb_csr_2___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_csr_2::hierName() const { return vlSymsp->name(); }
const char* Vtb_csr_2::modelName() const { return "Vtb_csr_2"; }
unsigned Vtb_csr_2::threads() const { return 1; }
void Vtb_csr_2::prepareClone() const { contextp()->prepareClone(); }
void Vtb_csr_2::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vtb_csr_2::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vtb_csr_2___024root__trace_decl_types(VerilatedVcd* tracep);

void Vtb_csr_2___024root__trace_init_top(Vtb_csr_2___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vtb_csr_2___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_csr_2___024root*>(voidSelf);
    Vtb_csr_2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    if (strlen(vlSymsp->name())) tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_csr_2___024root__trace_decl_types(tracep);
    Vtb_csr_2___024root__trace_init_top(vlSelf, tracep);
    if (strlen(vlSymsp->name())) tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_csr_2___024root__trace_register(Vtb_csr_2___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_csr_2::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_csr_2::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vtb_csr_2___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
