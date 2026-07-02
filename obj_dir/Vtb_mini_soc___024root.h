// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_mini_soc.h for the primary calling header

#ifndef VERILATED_VTB_MINI_SOC___024ROOT_H_
#define VERILATED_VTB_MINI_SOC___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_mini_soc__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_mini_soc___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_mini_soc__DOT__clk;
    CData/*0:0*/ tb_mini_soc__DOT__rst;
    CData/*0:0*/ tb_mini_soc__DOT__alu_sel;
    CData/*0:0*/ tb_mini_soc__DOT__mux_sel;
    CData/*3:0*/ tb_mini_soc__DOT__dut__DOT__count;
    CData/*1:0*/ tb_mini_soc__DOT__dut__DOT__alu_out;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_mini_soc__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VstlIterCount;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_mini_soc__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_mini_soc___024root(Vtb_mini_soc__Syms* symsp, const char* v__name);
    ~Vtb_mini_soc___024root();
    VL_UNCOPYABLE(Vtb_mini_soc___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
