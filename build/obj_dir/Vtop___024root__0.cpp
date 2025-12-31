// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((((~ (IData)(vlSelfRef.rst_n)) 
                                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0)) 
                                                      << 1U) 
                                                     | ((IData)(vlSelfRef.clk) 
                                                        & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0 = vlSelfRef.rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
}

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top__DOT__u_ifu__DOT__mid_addr = ((IData)(vlSelfRef.rst_n)
                                                 ? 
                                                (7U 
                                                 & ((IData)(vlSelfRef.top__DOT__bne_sig)
                                                     ? 
                                                    ((IData)(vlSelfRef.top__DOT__inst) 
                                                     >> 2U)
                                                     : 
                                                    ((IData)(1U) 
                                                     + (IData)(vlSelfRef.top__DOT__u_ifu__DOT__mid_addr))))
                                                 : 0U);
}

void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdlyVal__top__DOT__u_reg__DOT__regs__v0;
    __VdlyVal__top__DOT__u_reg__DOT__regs__v0 = 0;
    CData/*1:0*/ __VdlyDim0__top__DOT__u_reg__DOT__regs__v0;
    __VdlyDim0__top__DOT__u_reg__DOT__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__top__DOT__u_reg__DOT__regs__v0;
    __VdlySet__top__DOT__u_reg__DOT__regs__v0 = 0;
    // Body
    __VdlySet__top__DOT__u_reg__DOT__regs__v0 = 0U;
    if (vlSelfRef.top__DOT__write_en) {
        __VdlyVal__top__DOT__u_reg__DOT__regs__v0 = vlSelfRef.top__DOT__wr_data;
        __VdlyDim0__top__DOT__u_reg__DOT__regs__v0 
            = (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                     >> 4U));
        __VdlySet__top__DOT__u_reg__DOT__regs__v0 = 1U;
    }
    if (__VdlySet__top__DOT__u_reg__DOT__regs__v0) {
        vlSelfRef.top__DOT__u_reg__DOT__regs[__VdlyDim0__top__DOT__u_reg__DOT__regs__v0] 
            = __VdlyVal__top__DOT__u_reg__DOT__regs__v0;
    }
    vlSelfRef.reg1 = vlSelfRef.top__DOT__u_reg__DOT__regs
        [1U];
    vlSelfRef.reg2 = vlSelfRef.top__DOT__u_reg__DOT__regs
        [2U];
    vlSelfRef.reg3 = vlSelfRef.top__DOT__u_reg__DOT__regs
        [3U];
    vlSelfRef.reg0 = vlSelfRef.top__DOT__u_reg__DOT__regs
        [0U];
}

extern const VlUnpacked<CData/*7:0*/, 8> Vtop__ConstPool__TABLE_h0baa3227_0;

void Vtop___024root___nba_sequent__TOP__2(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*2:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = vlSelfRef.top__DOT__u_ifu__DOT__mid_addr;
    vlSelfRef.top__DOT__inst = Vtop__ConstPool__TABLE_h0baa3227_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__write_en = 0U;
    vlSelfRef.top__DOT__add_sig = 0U;
    if ((0U == (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                      >> 6U)))) {
        vlSelfRef.top__DOT__write_en = 1U;
        vlSelfRef.top__DOT__add_sig = 1U;
    } else {
        if ((2U == (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                          >> 6U)))) {
            vlSelfRef.top__DOT__write_en = 1U;
        } else if ((3U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                                 >> 6U)))) {
            vlSelfRef.top__DOT__write_en = 0U;
        }
        if ((2U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                          >> 6U)))) {
            if ((3U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                              >> 6U)))) {
                vlSelfRef.top__DOT__add_sig = 0U;
            }
        }
    }
    vlSelfRef.top__DOT__li_sig = 0U;
    if ((0U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                      >> 6U)))) {
        if ((2U == (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                          >> 6U)))) {
            vlSelfRef.top__DOT__li_sig = 1U;
        } else if ((3U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                                 >> 6U)))) {
            vlSelfRef.top__DOT__li_sig = 0U;
        }
    }
}

void Vtop___024root___nba_comb__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ top__DOT__rs2_data;
    top__DOT__rs2_data = 0;
    // Body
    top__DOT__rs2_data = vlSelfRef.top__DOT__u_reg__DOT__regs
        [(3U & (IData)(vlSelfRef.top__DOT__inst))];
    vlSelfRef.top__DOT__bne_sig = 0U;
    if ((0U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                      >> 6U)))) {
        if ((2U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                          >> 6U)))) {
            if ((3U == (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                              >> 6U)))) {
                if (((IData)(top__DOT__rs2_data) != (IData)(vlSelfRef.reg0))) {
                    vlSelfRef.top__DOT__bne_sig = 1U;
                }
            } else {
                vlSelfRef.top__DOT__bne_sig = 0U;
            }
        }
    }
    vlSelfRef.top__DOT__wr_data = (0x000000ffU & ((IData)(vlSelfRef.top__DOT__add_sig)
                                                   ? 
                                                  (vlSelfRef.top__DOT__u_reg__DOT__regs
                                                   [
                                                   (3U 
                                                    & ((IData)(vlSelfRef.top__DOT__inst) 
                                                       >> 2U))] 
                                                   + (IData)(top__DOT__rs2_data))
                                                   : 
                                                  ((IData)(vlSelfRef.top__DOT__li_sig)
                                                    ? 
                                                   (0x0000000fU 
                                                    & (IData)(vlSelfRef.top__DOT__inst))
                                                    : 0U)));
}

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___nba_comb__TOP__0(vlSelf);
    }
}

void Vtop___024root___trigger_orInto__act(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_orInto__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root___eval_triggers__act(vlSelf);
    Vtop___024root___trigger_orInto__act(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void Vtop___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtop___024root___eval_phase__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtop___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtop___024root___eval_nba(vlSelf);
        Vtop___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtop___024root___eval(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/home/wang/E5/ysyx-workbench/nvboard/sCPU/vsrc/top.v", 1, "", "NBA region did not converge after 100 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("/home/wang/E5/ysyx-workbench/nvboard/sCPU/vsrc/top.v", 1, "", "Active region did not converge after 100 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
        } while (Vtop___024root___eval_phase__act(vlSelf));
    } while (Vtop___024root___eval_phase__nba(vlSelf));
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.rst_n & 0xfeU)))) {
        Verilated::overWidthError("rst_n");
    }
}
#endif  // VL_DEBUG
