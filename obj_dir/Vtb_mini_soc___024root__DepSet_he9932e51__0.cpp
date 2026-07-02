// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_mini_soc.h for the primary calling header

#include "verilated.h"

#include "Vtb_mini_soc__Syms.h"
#include "Vtb_mini_soc__Syms.h"
#include "Vtb_mini_soc___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_mini_soc___024root___eval_initial__TOP__0(Vtb_mini_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mini_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_soc___024root___eval_initial__TOP__0\n"); );
    // Body
    vlSymsp->_vm_contextp__->dumpfile(std::string{"dump.vcd"});
    vlSymsp->_traceDumpOpen();
    co_await vlSelf->__VdlySched.delay(0xaULL, nullptr, 
                                       "tb_mini_soc.v", 
                                       19);
    vlSelf->tb_mini_soc__DOT__rst = 0U;
    co_await vlSelf->__VdlySched.delay(0x14ULL, nullptr, 
                                       "tb_mini_soc.v", 
                                       20);
    vlSelf->tb_mini_soc__DOT__alu_sel = 1U;
    co_await vlSelf->__VdlySched.delay(0x1eULL, nullptr, 
                                       "tb_mini_soc.v", 
                                       21);
    vlSelf->tb_mini_soc__DOT__mux_sel = 1U;
    co_await vlSelf->__VdlySched.delay(0x28ULL, nullptr, 
                                       "tb_mini_soc.v", 
                                       22);
    vlSelf->tb_mini_soc__DOT__alu_sel = 0U;
    co_await vlSelf->__VdlySched.delay(0x14ULL, nullptr, 
                                       "tb_mini_soc.v", 
                                       23);
    vlSelf->tb_mini_soc__DOT__mux_sel = 0U;
    co_await vlSelf->__VdlySched.delay(0x32ULL, nullptr, 
                                       "tb_mini_soc.v", 
                                       24);
    VL_FINISH_MT("tb_mini_soc.v", 24, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mini_soc___024root___dump_triggers__act(Vtb_mini_soc___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_mini_soc___024root___eval_triggers__act(Vtb_mini_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mini_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mini_soc___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_mini_soc__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_mini_soc__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__tb_mini_soc__DOT__clk__0 
        = vlSelf->tb_mini_soc__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_mini_soc___024root___dump_triggers__act(vlSelf);
    }
#endif
}
