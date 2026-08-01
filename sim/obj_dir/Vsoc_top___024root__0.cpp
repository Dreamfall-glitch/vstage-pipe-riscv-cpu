// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsoc_top.h for the primary calling header

#include "Vsoc_top__pch.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsoc_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

void Vsoc_top___024root___eval_triggers__act(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_triggers__act\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vsoc_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
}

bool Vsoc_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___trigger_anySet__act\n"); );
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

void Vsoc_top___024root___nba_sequent__TOP__0(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___nba_sequent__TOP__0\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT____VdfgRegularize_hd1e758aa_0_0;
    soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT____VdfgRegularize_hd1e758aa_0_0 = 0;
    IData/*31:0*/ __Vdly__soc_top__DOT__u_core__DOT__pc_instr_addr_out;
    __Vdly__soc_top__DOT__u_core__DOT__pc_instr_addr_out = 0;
    CData/*2:0*/ __Vdly__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr;
    __Vdly__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr = 0;
    CData/*0:0*/ __Vdly__soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie;
    __Vdly__soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie = 0;
    IData/*31:0*/ __VdlyVal__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0;
    __VdlyVal__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0 = 0;
    CData/*4:0*/ __VdlyDim0__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0;
    __VdlyDim0__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0;
    __VdlySet__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v1;
    __VdlySet__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v1 = 0;
    IData/*31:0*/ __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0;
    __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0 = 0;
    CData/*2:0*/ __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0;
    __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0 = 0;
    CData/*5:0*/ __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v0;
    __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v0 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v0;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v0 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v1;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v1 = 0;
    SData/*14:0*/ __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0;
    __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0 = 0;
    CData/*5:0*/ __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0;
    __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0 = 0;
    IData/*31:0*/ __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0;
    __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0 = 0;
    CData/*5:0*/ __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0;
    __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0 = 0;
    CData/*0:0*/ __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0;
    __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0 = 0;
    CData/*5:0*/ __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0;
    __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0 = 0;
    CData/*1:0*/ __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0;
    __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0 = 0;
    CData/*5:0*/ __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0;
    __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0 = 0;
    CData/*1:0*/ __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1;
    __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1 = 0;
    CData/*5:0*/ __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1;
    __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1 = 0;
    CData/*1:0*/ __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2;
    __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2 = 0;
    CData/*5:0*/ __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2;
    __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v3;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v3 = 0;
    CData/*7:0*/ __VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v0;
    __VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v0 = 0;
    SData/*9:0*/ __VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v0;
    __VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v0;
    __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v0 = 0;
    CData/*7:0*/ __VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v1;
    __VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v1 = 0;
    SData/*9:0*/ __VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v1;
    __VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v1 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v1;
    __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v1 = 0;
    CData/*7:0*/ __VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v2;
    __VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v2 = 0;
    SData/*9:0*/ __VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v2;
    __VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v2 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v2;
    __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v2 = 0;
    CData/*7:0*/ __VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v3;
    __VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v3 = 0;
    SData/*9:0*/ __VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v3;
    __VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v3 = 0;
    CData/*0:0*/ __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v3;
    __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v3 = 0;
    // Body
    __Vdly__soc_top__DOT__u_core__DOT__pc_instr_addr_out 
        = vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0 = 0U;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v0 = 0U;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v1 = 0U;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0 = 0U;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0 = 0U;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1 = 0U;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2 = 0U;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v3 = 0U;
    __Vdly__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr 
        = vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0 = 0U;
    __Vdly__soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie 
        = vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie;
    if (vlSelfRef.rst_n) {
        if (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_store_out) {
            if ((0x10000000U == (0xfffffffcU & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out))) {
                if (VL_UNLIKELY(((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask))))) {
                    VL_WRITEF_NX("%c",0,8,(0x000000ffU 
                                           & vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata));
                }
            } else if (VL_UNLIKELY(((0xfffffff0U == 
                                     (0xfffffffcU & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out))))) {
                VL_WRITEF_NX("\n========================================\n[SIM] Simulation terminated by CPU @ %0t\n========================================\n",0,
                             64,VL_TIME_UNITED_Q(1),
                             -12);
                VL_FINISH_MT("src/sim/sim_ctrl.sv", 35, "");
            } else if (VL_UNLIKELY(((0xfffffff4U == 
                                     (0xfffffffcU & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out))))) {
                VL_WRITEF_NX("\n========================================\n[SIM] ### TEST PASS ### @ %0t\n========================================\n",0,
                             64,VL_TIME_UNITED_Q(1),
                             -12);
                VL_FINISH_MT("src/sim/sim_ctrl.sv", 43, "");
            } else if (VL_UNLIKELY(((0xfffffff8U == 
                                     (0xfffffffcU & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out))))) {
                VL_WRITEF_NX("\n========================================\n[SIM] ### TEST FAIL ### errcode=%10# @ %0t\n========================================\n",0,
                             32,vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata,
                             64,VL_TIME_UNITED_Q(1),
                             -12);
                VL_FINISH_MT("src/sim/sim_ctrl.sv", 51, "");
            }
        }
    }
    __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v0 = 0U;
    __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v1 = 0U;
    __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v2 = 0U;
    __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v3 = 0U;
    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0 = 0U;
    __VdlySet__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0 = 0U;
    __VdlySet__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v1 = 0U;
    if ((1U & (~ (IData)(vlSelfRef.rst_n)))) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__unnamedblk1__DOT__i = 0x00000020U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__unnamedblk1__DOT__i = 0x00000040U;
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_src_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_auipc_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_lui_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_use_imm_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_use_imm))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_is_ret_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in) 
                                        & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_is_ret_out)));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_predicted_taken_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in) 
                                        & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_predicted_taken_out)));
    if (vlSelfRef.rst_n) {
        if (vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en) {
            __Vdly__soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                = vlSelfRef.soc_top__DOT__u_core__DOT__resolve_pc;
        } else if (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_taken) 
                    & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__stall_from_hazard)))) {
            __Vdly__soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                = vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_target;
        } else if ((1U & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__stall_from_hazard)))) {
            __Vdly__soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                = ((IData)(4U) + vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out);
        }
        if (vlSelfRef.soc_top__DOT__u_core__DOT__exe_we_to_bpu) {
            __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0 
                = vlSelfRef.soc_top__DOT__u_core__DOT__resolve_pc;
            __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0 
                = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out;
            __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0 = 1U;
            __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v0 
                = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out;
            __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v0 = 1U;
            __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0 
                = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_tag_out;
            __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0 
                = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out;
            __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0 = 1U;
            if ((vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid
                 [vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out] 
                 & (vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag
                    [vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out] 
                    == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_tag_out)))) {
                if (vlSelfRef.soc_top__DOT__u_core__DOT__jump_en) {
                    if ((3U != vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter
                         [vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out])) {
                        __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0 
                            = (3U & ((IData)(1U) + 
                                     vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter
                                     [vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out]));
                        __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0 
                            = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out;
                        __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0 = 1U;
                    }
                } else if ((0U != vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter
                            [vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out])) {
                    __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1 
                        = (3U & (vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter
                                 [vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out] 
                                 - (IData)(1U)));
                    __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1 
                        = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out;
                    __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1 = 1U;
                }
            } else {
                __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2 
                    = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__jump_en)
                        ? 2U : 1U);
                __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2 
                    = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out;
                __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2 = 1U;
            }
            __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0 
                = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jalr_out) 
                   & (((1U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out)) 
                       | (5U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out))) 
                      & ((1U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out)) 
                         & (5U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out)))));
            __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0 
                = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out;
            __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0 = 1U;
        }
        if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out) {
            vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle 
                = (1ULL + vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle);
            __Vdly__soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie 
                = vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mie;
            vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcause = 0x0000000bU;
            vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtval = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mepc 
                = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out;
            vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mie = 0U;
        } else {
            if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out) {
                vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle 
                    = (1ULL + vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle);
                __Vdly__soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mie 
                    = vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie;
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle 
                    = (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_we) 
                        & (0x0b00U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr)))
                        ? (1ULL + (((QData)((IData)(
                                                    (vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle 
                                                     >> 0x20U))) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata))))
                        : (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_we) 
                            & (0x0b80U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr)))
                            ? (1ULL + (((QData)((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata)) 
                                        << 0x00000020U) 
                                       | (QData)((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle))))
                            : (1ULL + vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle)));
                if (vlSelfRef.soc_top__DOT__u_core__DOT__csr_we) {
                    if ((0x0300U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                        __Vdly__soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie 
                            = (1U & (vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata 
                                     >> 7U));
                        vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mie 
                            = (1U & (vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata 
                                     >> 3U));
                    }
                }
            }
            if ((1U & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out)))) {
                if (vlSelfRef.soc_top__DOT__u_core__DOT__csr_we) {
                    if ((0x0300U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                        if ((0x0305U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                            if ((0x0340U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                                if ((0x0341U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                                    if ((0x0342U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                                        vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcause 
                                            = vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata;
                                    }
                                    if ((0x0342U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                                        if ((0x0343U 
                                             == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                                            vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtval 
                                                = vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata;
                                        }
                                    }
                                }
                                if ((0x0341U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                                    vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mepc 
                                        = vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (vlSelfRef.soc_top__DOT__u_core__DOT__mispredict) {
            __Vdly__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr 
                = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_ras_ptr_snapshot_out;
        } else if (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT____VdfgRegularize_hbfa0e40b_0_0) 
                    & (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal) 
                        | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr)) 
                       & ((1U == (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                 >> 7U))) 
                          | (5U == (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                   >> 7U))))))) {
            __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0 
                = ((IData)(4U) + vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_addr_out);
            __VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0 
                = vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr;
            __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0 = 1U;
            __Vdly__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr 
                = (7U & ((IData)(1U) + (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr)));
        } else if (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT____VdfgRegularize_hbfa0e40b_0_0) 
                    & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr) 
                       & (((1U == (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                  >> 0x0000000fU))) 
                           | (5U == (0x0000001fU & 
                                     (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                      >> 0x0000000fU)))) 
                          & ((1U != (0x0000001fU & 
                                     (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                      >> 7U))) & (5U 
                                                  != 
                                                  (0x0000001fU 
                                                   & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                      >> 7U)))))))) {
            __Vdly__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr 
                = (7U & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr) 
                         - (IData)(1U)));
        }
        if (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_store_out) 
             & (IData)(vlSelfRef.soc_top__DOT__ram_sel))) {
            if ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask))) {
                __VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v0 
                    = (0x000000ffU & vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata);
                __VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v0 
                    = (0x03fcU & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out);
                __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v0 = 1U;
            }
            if ((2U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask))) {
                __VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v1 
                    = (0x000000ffU & (vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata 
                                      >> 8U));
                __VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v1 
                    = (0x03fcU & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out);
                __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v1 = 1U;
            }
            if ((4U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask))) {
                __VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v2 
                    = (0x000000ffU & (vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata 
                                      >> 0x10U));
                __VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v2 
                    = (0x03fcU & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out);
                __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v2 = 1U;
            }
            if ((8U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask))) {
                __VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v3 
                    = (vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata 
                       >> 0x18U);
                __VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v3 
                    = (0x03fcU & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out);
                __VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v3 = 1U;
            }
        }
        if (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_reg_we_out) 
             & (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out)))) {
            __VdlyVal__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0 
                = vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out;
            __VdlyDim0__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0 
                = vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out;
            __VdlySet__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0 = 1U;
        }
        if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out) {
            vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rs2_rdata_out 
                = vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out;
            vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out 
                = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_mem_size_out;
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rs2_rdata_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out = 2U;
        }
        vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_instr_addr_out 
            = vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_instr_addr_out;
        if ((1U & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out)))) {
            if ((1U & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out)))) {
                if (vlSelfRef.soc_top__DOT__u_core__DOT__csr_we) {
                    if ((0x0300U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                        if ((0x0305U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                            if ((0x0340U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                                vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mscratch 
                                    = vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata;
                            }
                        }
                        if ((0x0305U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr))) {
                            vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtvec 
                                = vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata;
                        }
                    }
                }
            }
        }
        vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_instr_addr_out 
            = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out;
        if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in) {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out 
                = (7U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_funct3));
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_zimm_out 
                = (0x0000001fU & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_zimm));
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out 
                = (0x00000fffU & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_addr));
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_imm_out 
                = vlSelfRef.soc_top__DOT__u_core__DOT__id_imm;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out 
                = vlSelfRef.soc_top__DOT__u_core__DOT__id_branch_type;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_predicted_target_out 
                = vlSelfRef.soc_top__DOT__u_core__DOT__if_id_predicted_target_out;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs2_addr_out 
                = (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                  >> 0x00000014U));
            vlSelfRef.soc_top__DOT__u_core__DOT__rs2_rdata 
                = ((0U == (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                          >> 0x00000014U)))
                    ? 0U : (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_reg_we_out) 
                             & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out) 
                                == (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                   >> 0x00000014U))))
                             ? vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out
                             : vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs
                            [(0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                             >> 0x00000014U))]));
            vlSelfRef.soc_top__DOT__u_core__DOT__rs1_rdata 
                = ((0U == (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                          >> 0x0000000fU)))
                    ? 0U : (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_reg_we_out) 
                             & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out) 
                                == (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                   >> 0x0000000fU))))
                             ? vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out
                             : vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs
                            [(0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                             >> 0x0000000fU))]));
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_zimm_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_imm_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_predicted_target_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs2_addr_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__rs2_rdata = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__rs1_rdata = 0U;
        }
        if (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_valid_out) {
            vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out 
                = (0x0000001fU & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out));
            vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out 
                = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_load_out)
                    ? vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__load_result
                    : vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out);
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out = 0U;
        }
        if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out) {
            vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out 
                = (0x0000001fU & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out));
            vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out 
                = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_csr_out)
                    ? vlSelfRef.soc_top__DOT__u_core__DOT__csr_rdata
                    : ((8U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                        ? ((4U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                            ? 0U : ((2U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                     ? 0U : ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                              ? (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                                 < vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)
                                              : VL_LTS_III(32, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b))))
                        : ((4U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                            ? ((2U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                ? ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                    ? VL_SHIFTRS_III(32,32,5, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a, 
                                                     (0x0000001fU 
                                                      & vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b))
                                    : (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                       >> (0x0000001fU 
                                           & vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)))
                                : ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                    ? (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                       << (0x0000001fU 
                                           & vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b))
                                    : (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                       ^ vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)))
                            : ((2U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                ? ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                    ? (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                       | vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)
                                    : (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                       & vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b))
                                : ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                    ? (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                       - vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)
                                    : (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                       + vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b))))));
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out = 0U;
        }
        if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in) {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_tag_out 
                = vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_tag_out;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_ras_ptr_snapshot_out 
                = vlSelfRef.soc_top__DOT__u_core__DOT__if_id_ras_ptr_snapshot_out;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out 
                = vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_index_out;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out 
                = (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                  >> 0x0000000fU));
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_mem_size_out 
                = vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out 
                = (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                  >> 7U));
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out 
                = vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op;
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_tag_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_ras_ptr_snapshot_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_mem_size_out = 2U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out = 0U;
        }
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out 
            = vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_addr_out;
        if ((1U & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__stall_from_hazard)))) {
            vlSelfRef.soc_top__DOT__u_core__DOT__if_id_valid_out 
                = (1U & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en)));
            vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_is_ret_out 
                = ((1U & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en))) 
                   && (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_is_ret));
            vlSelfRef.soc_top__DOT__u_core__DOT__if_id_predicted_taken_out 
                = ((1U & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en))) 
                   && (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_taken));
            if (vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en) {
                vlSelfRef.soc_top__DOT__u_core__DOT__if_id_predicted_target_out = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_tag_out = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__if_id_ras_ptr_snapshot_out = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_index_out = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_addr_out = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out = 0U;
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__if_id_predicted_target_out 
                    = vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_target;
                vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_tag_out 
                    = (0x00007fffU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                                      >> 8U));
                vlSelfRef.soc_top__DOT__u_core__DOT__if_id_ras_ptr_snapshot_out 
                    = vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr;
                vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_index_out 
                    = (0x0000003fU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                                      >> 2U));
                vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_addr_out 
                    = vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out;
                vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                    = vlSelfRef.soc_top__DOT__u_rom__DOT__rom_mem
                    [(0x000003ffU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                                     >> 2U))];
            }
        }
    } else {
        __Vdly__soc_top__DOT__u_core__DOT__pc_instr_addr_out = 0U;
        __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v1 = 1U;
        __VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v3 = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle = 0ULL;
        __Vdly__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr = 0U;
        __Vdly__soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie = 0U;
        __VdlySet__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v1 = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__if_id_valid_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_zimm_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_imm_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_predicted_target_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rs2_rdata_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_instr_addr_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out = 2U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs2_addr_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcause = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtval = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mscratch = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtvec = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mepc = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__rs2_rdata = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__rs1_rdata = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_tag_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_ras_ptr_snapshot_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mie = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_is_ret_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__if_id_predicted_taken_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__if_id_predicted_target_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_instr_addr_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_mem_size_out = 2U;
        vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_tag_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__if_id_ras_ptr_snapshot_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_index_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_addr_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out = 0U;
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jal_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_branch_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_signed_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_signed_out))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs2_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs1_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_valid_out 
        = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_valid_out));
    if (__VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target[__VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0] 
            = __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target__v0;
    }
    if (__VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter[__VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0] 
            = __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v0;
    }
    if (__VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter[__VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1] 
            = __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v1;
    }
    if (__VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter[__VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2] 
            = __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v2;
    }
    if (__VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter__v3) {
        IData/*31:0*/ __Vilp1;
        __Vilp1 = 0U;
        while ((__Vilp1 <= 0x0000003fU)) {
            vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter[__Vilp1] = 1U;
            __Vilp1 = ((IData)(1U) + __Vilp1);
        }
    }
    if (__VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v0) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid[__VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v0] = 1U;
    }
    if (__VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid__v1) {
        IData/*31:0*/ __Vilp2;
        __Vilp2 = 0U;
        while ((__Vilp2 <= 0x0000003fU)) {
            vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid[__Vilp2] = 0U;
            __Vilp2 = ((IData)(1U) + __Vilp2);
        }
    }
    if (__VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag[__VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0] 
            = __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag__v0;
    }
    if (__VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack[__VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0] 
            = __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack__v0;
    }
    if (__VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v0) {
        vlSelfRef.soc_top__DOT__u_ram__DOT__ram_mem[__VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v0] 
            = ((0xffffff00U & vlSelfRef.soc_top__DOT__u_ram__DOT__ram_mem
                [__VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v0]) 
               | (IData)(__VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v0));
    }
    if (__VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v1) {
        vlSelfRef.soc_top__DOT__u_ram__DOT__ram_mem[__VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v1] 
            = ((0xffff00ffU & vlSelfRef.soc_top__DOT__u_ram__DOT__ram_mem
                [__VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v1]) 
               | ((IData)(__VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v1) 
                  << 8U));
    }
    if (__VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v2) {
        vlSelfRef.soc_top__DOT__u_ram__DOT__ram_mem[__VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v2] 
            = ((0xff00ffffU & vlSelfRef.soc_top__DOT__u_ram__DOT__ram_mem
                [__VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v2]) 
               | ((IData)(__VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__soc_top__DOT__u_ram__DOT__ram_mem__v3) {
        vlSelfRef.soc_top__DOT__u_ram__DOT__ram_mem[__VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v3] 
            = ((0x00ffffffU & vlSelfRef.soc_top__DOT__u_ram__DOT__ram_mem
                [__VdlyDim0__soc_top__DOT__u_ram__DOT__ram_mem__v3]) 
               | ((IData)(__VdlyVal__soc_top__DOT__u_ram__DOT__ram_mem__v3) 
                  << 0x00000018U));
    }
    if (__VdlySet__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret[__VdlyDim0__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0] 
            = __VdlyVal__soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret__v0;
    }
    if (__VdlySet__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[__VdlyDim0__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0] 
            = __VdlyVal__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v0;
    }
    if (__VdlySet__soc_top__DOT__u_core__DOT__u_regs__DOT__regs__v1) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[1U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[2U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[3U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[4U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[5U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[6U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[7U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[8U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[9U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x0aU] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x0bU] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x0cU] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x0dU] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x0eU] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x0fU] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x10U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x11U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x12U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x13U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x14U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x15U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x16U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x17U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x18U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x19U] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x1aU] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x1bU] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x1cU] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x1dU] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x1eU] = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0x1fU] = 0U;
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_store_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_store_out))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jalr_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_signed_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_reg_we_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_valid_out)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_reg_we_out))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie 
        = __Vdly__soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_ecall))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_mret))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_store_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store))
                                         : 0U));
    soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT____VdfgRegularize_hd1e758aa_0_0 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jal_out) 
           | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jalr_out));
    vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_reg_we_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_reg_we_out))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_valid_out 
        = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out));
    vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_load_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_load_out))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr 
        = __Vdly__soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr;
    vlSelfRef.soc_top__DOT__u_core__DOT__csr_rdata 
        = ((((0x0300U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out)) 
             | (0x0305U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))) 
            | (((0x0340U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out)) 
                | (0x0341U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))) 
               | ((0x0342U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out)) 
                  | ((0x0343U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out)) 
                     | ((0x0b00U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out)) 
                        | (0x0b80U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out)))))))
            ? ((0x0300U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                ? (0x00001800U | (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie) 
                                   << 7U) | ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mie) 
                                             << 3U)))
                : ((0x0305U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                    ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtvec
                    : ((0x0340U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                        ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mscratch
                        : ((0x0341U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                            ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mepc
                            : ((0x0342U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                                ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcause
                                : ((0x0343U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                                    ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtval
                                    : ((0x0b00U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                                        ? (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle)
                                        : (IData)((vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle 
                                                   >> 0x00000020U)))))))))
            : 0U);
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_reg_we_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata = 0U;
    if (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_store_out) {
        if ((0U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out))) {
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)));
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata 
                = VL_SHIFTL_III(32,32,32, (0x000000ffU 
                                           & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rs2_rdata_out), 
                                VL_SHIFTL_III(32,32,32, 
                                              (3U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out), 3U));
        } else if ((1U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out))) {
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask 
                = (0x0000000fU & ((IData)(3U) << (2U 
                                                  & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)));
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata 
                = VL_SHIFTL_III(32,32,32, (0x0000ffffU 
                                           & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rs2_rdata_out), 
                                VL_SHIFTL_III(32,32,32, 
                                              (2U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out), 3U));
        } else if ((2U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out))) {
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask 
                = (0x0000000fU & 0x0fU);
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata 
                = vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rs2_rdata_out;
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask 
                = (0x0000000fU & 0U);
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata = 0U;
        }
    }
    vlSelfRef.soc_top__DOT__ram_sel = (IData)((0x00004000U 
                                               == (0xffffe000U 
                                                   & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_csr_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_csr))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_load_out 
        = ((IData)(vlSelfRef.rst_n) && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in)
                                         ? (1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load))
                                         : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out 
        = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in));
    vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs2 = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs2_sel = 0U;
    if (((((((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_valid_out) 
             & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_reg_we_out)) 
            & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_load_out))) 
           & (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out))) 
          & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs2_out)) 
         & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out) 
            == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs2_addr_out)))) {
        vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs2 = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs2_sel = 0U;
    } else if ((((((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_valid_out) 
                   & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_reg_we_out)) 
                  & (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out))) 
                 & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs2_out)) 
                & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out) 
                   == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs2_addr_out)))) {
        vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs2 = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs2_sel = 1U;
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs1 = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs1_sel = 0U;
    if (((((((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_valid_out) 
             & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_reg_we_out)) 
            & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_load_out))) 
           & (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out))) 
          & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs1_out)) 
         & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out) 
            == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out)))) {
        vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs1 = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs1_sel = 0U;
    } else if ((((((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_valid_out) 
                   & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_reg_we_out)) 
                  & (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out))) 
                 & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs1_out)) 
                & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out) 
                   == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out)))) {
        vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs1 = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs1_sel = 1U;
    }
    vlSelfRef.soc_top__DOT__data_rdata = ((IData)(vlSelfRef.soc_top__DOT__ram_sel)
                                           ? vlSelfRef.soc_top__DOT__u_ram__DOT__ram_mem
                                          [(0x000003ffU 
                                            & VL_SHIFTL_III(10,10,32, 
                                                            (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out 
                                                             >> 2U), 2U))]
                                           : ((0U == 
                                               (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out 
                                                >> 0x0000000eU))
                                               ? vlSelfRef.soc_top__DOT__u_rom__DOT__rom_mem
                                              [(0x000003ffU 
                                                & (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out 
                                                   >> 2U))]
                                               : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs2_out)
            ? ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs2)
                ? ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs2_sel)
                    ? vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out
                    : vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                : vlSelfRef.soc_top__DOT__u_core__DOT__rs2_rdata)
            : 0U);
    vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs1_out)
            ? ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs1)
                ? ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs1_sel)
                    ? vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out
                    : vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                : vlSelfRef.soc_top__DOT__u_core__DOT__rs1_rdata)
            : 0U);
    vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__load_result = 0U;
    if (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_load_out) {
        if ((0U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out))) {
            vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk1__DOT__byte_data 
                = (0x000000ffU & ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                                   ? ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                                       ? (vlSelfRef.soc_top__DOT__data_rdata 
                                          >> 0x18U)
                                       : (vlSelfRef.soc_top__DOT__data_rdata 
                                          >> 0x10U))
                                   : ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                                       ? (vlSelfRef.soc_top__DOT__data_rdata 
                                          >> 8U) : vlSelfRef.soc_top__DOT__data_rdata)));
            vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__load_result 
                = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_signed_out)
                    ? (((- (IData)((1U & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk1__DOT__byte_data) 
                                          >> 7U)))) 
                        << 8U) | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk1__DOT__byte_data))
                    : (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk1__DOT__byte_data));
        } else if ((1U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out))) {
            vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk2__DOT__half_data 
                = (0x0000ffffU & ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                                   ? (vlSelfRef.soc_top__DOT__data_rdata 
                                      >> 0x10U) : vlSelfRef.soc_top__DOT__data_rdata));
            vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__load_result 
                = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_signed_out)
                    ? (((- (IData)((1U & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk2__DOT__half_data) 
                                          >> 0x0fU)))) 
                        << 0x00000010U) | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk2__DOT__half_data))
                    : (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk2__DOT__half_data));
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__load_result 
                = ((2U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out))
                    ? vlSelfRef.soc_top__DOT__data_rdata
                    : 0U);
        }
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__csr_we = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__exe_we_to_bpu 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out) 
           & (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_branch_out) 
               | (IData)(soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT____VdfgRegularize_hd1e758aa_0_0)) 
              & ((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out)) 
                 & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out)))));
    vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT____VdfgRegularize_hf3cef51a_0_0 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out) 
           & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_valid_out) 
              & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_load_out) 
                 & (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out)))));
    if (soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT____VdfgRegularize_hd1e758aa_0_0) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b = 4U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
            = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out;
    } else {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b 
            = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_src_out)
                ? vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_imm_out
                : vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out);
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
            = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_lui_out)
                ? 0U : ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_auipc_out)
                         ? vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out
                         : vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata));
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__csr_src 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_use_imm_out)
            ? (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_zimm_out)
            : vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata);
    vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__branch_taken 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_branch_out) 
           & ((4U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out))
               ? ((~ ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out) 
                      >> 1U)) & ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out))
                                  ? (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata 
                                     >= vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out)
                                  : (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata 
                                     < vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out)))
               : ((2U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out))
                   ? ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out))
                       ? VL_GTES_III(32, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata, vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out)
                       : VL_LTS_III(32, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata, vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out))
                   : ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out))
                       ? (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata 
                          != vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out)
                       : (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata 
                          == vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out)))));
    vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
        = __Vdly__soc_top__DOT__u_core__DOT__pc_instr_addr_out;
    vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata = 0U;
    if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_csr_out) {
        vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr 
            = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out;
        vlSelfRef.soc_top__DOT__u_core__DOT__csr_we 
            = ((1U == (3U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out))) 
               || ((2U == (3U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out)))
                    ? ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_use_imm_out)
                        ? (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_zimm_out))
                        : (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out)))
                    : ((3U == (3U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out))) 
                       && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_use_imm_out)
                            ? (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_zimm_out))
                            : (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out))))));
        vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata 
            = ((1U == (3U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out)))
                ? vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__csr_src
                : ((2U == (3U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out)))
                    ? (vlSelfRef.soc_top__DOT__u_core__DOT__csr_rdata 
                       | vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__csr_src)
                    : ((3U == (3U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out)))
                        ? (vlSelfRef.soc_top__DOT__u_core__DOT__csr_rdata 
                           & (~ vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__csr_src))
                        : 0U)));
    } else {
        vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr = 0U;
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr = 0U;
    if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jal_out) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr 
            = (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out 
               + vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_imm_out);
    } else if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jalr_out) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr 
            = (0xfffffffeU & (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata 
                              + vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_imm_out));
    } else if (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_branch_out) 
                & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__branch_taken))) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr 
            = (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out 
               + vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_imm_out);
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__match 
        = (vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid
           [(0x0000003fU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                            >> 2U))] & (vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag
                                        [(0x0000003fU 
                                          & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                                             >> 2U))] 
                                        == (0x00007fffU 
                                            & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                                               >> 8U))));
    vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i 
        = (((- (IData)((vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                        >> 0x0000001fU))) << 0x0000000cU) 
           | (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
              >> 0x00000014U));
    vlSelfRef.soc_top__DOT__u_core__DOT__jump_en = 
        ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out) 
         | ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out) 
            | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en)));
    vlSelfRef.soc_top__DOT__u_core__DOT__jump_addr 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out)
            ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtvec
            : ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out)
                ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mepc
                : vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr));
    vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_taken 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__match) 
           & (vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret
              [(0x0000003fU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                               >> 2U))] | (vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter
                                           [(0x0000003fU 
                                             & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                                                >> 2U))] 
                                           >> 1U)));
    vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_is_ret 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__match) 
           & vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret
           [(0x0000003fU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                            >> 2U))]);
    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_branch_type = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 1U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 2U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_ecall = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_mret = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_csr = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_funct3 = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_addr = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_use_imm = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_zimm = 0U;
    if ((0x00000040U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
        if ((0x00000020U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            if ((0x00000010U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((8U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                } else if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                } else if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_addr 
                            = (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                               >> 0x14U);
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_zimm 
                            = (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                              >> 0x0fU));
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_funct3 
                            = (7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                     >> 0x0000000cU));
                        if ((0U == (7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                          >> 0x0000000cU)))) {
                            if ((0U == (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                        >> 0x14U))) {
                                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_ecall = 1U;
                                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                            } else if ((0x0302U == 
                                        (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                         >> 0x14U))) {
                                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_mret = 1U;
                                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                            }
                        } else {
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_csr = 1U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_use_imm 
                                = (1U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                         >> 0x0000000eU));
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 
                                = (1U & (~ (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                            >> 0x0000000eU)));
                        }
                    } else {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                    }
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else if ((8U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 1U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                                = ((((0x00000ffeU & 
                                      ((- (IData)((vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                   >> 0x0000001fU))) 
                                       << 1U)) | (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                  >> 0x0000001fU)) 
                                    << 0x00000014U) 
                                   | ((((0x000001feU 
                                         & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                            >> 0x0000000bU)) 
                                        | (1U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                 >> 0x00000014U))) 
                                       << 0x0000000bU) 
                                      | (0x000007feU 
                                         & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                            >> 0x00000014U))));
                        } else {
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                        }
                    } else {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                    }
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                            = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                    } else {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                    }
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                        = (((- (IData)((vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                        >> 0x0000001fU))) 
                            << 0x0000000dU) | ((((2U 
                                                  & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                     >> 0x0000001eU)) 
                                                 | (1U 
                                                    & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                       >> 7U))) 
                                                << 0x0000000bU) 
                                               | ((0x000007e0U 
                                                   & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                      >> 0x00000014U)) 
                                                  | (0x0000001eU 
                                                     & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                        >> 7U)))));
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_branch_type 
                        = ((0x00004000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                            ? ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                ? ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                    ? 5U : 4U) : ((0x00001000U 
                                                   & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                                   ? 3U
                                                   : 2U))
                            : ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                ? 0U : ((0x00001000U 
                                         & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                         ? 1U : 0U)));
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
            }
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        }
    } else if ((0x00000020U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
        if ((0x00000010U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            if ((8U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
            } else if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                            = (0xfffff000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out);
                    } else {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                    }
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op 
                        = ((0x00004000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                            ? ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                ? ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                                   ? 
                                                  ((0x40000000U 
                                                    & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                ? ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                                   ? 5U
                                                   : 
                                                  ((0x40000000U 
                                                    & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                                    ? 1U
                                                    : 0U))));
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
            }
        } else if ((8U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        } else if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        } else if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                    = (((- (IData)((vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                    >> 0x0000001fU))) 
                        << 0x0000000cU) | ((0x00000fe0U 
                                            & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                               >> 0x00000014U)) 
                                           | (0x0000001fU 
                                              & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                 >> 7U))));
                vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size 
                    = ((0U == (7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                     >> 0x0000000cU)))
                        ? 0U : ((1U == (7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                              >> 0x0000000cU)))
                                 ? 1U : 2U));
                if ((1U & (~ VL_ONEHOT_I((((2U == (7U 
                                                   & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                      >> 0x0000000cU))) 
                                           << 2U) | 
                                          (((1U == 
                                             (7U & 
                                              (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                               >> 0x0000000cU))) 
                                            << 1U) 
                                           | (0U == 
                                              (7U & 
                                               (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 0x0000000cU))))))))) {
                    if ((0U != (((2U == (7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                               >> 0x0000000cU))) 
                                 << 2U) | (((1U == 
                                             (7U & 
                                              (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                               >> 0x0000000cU))) 
                                            << 1U) 
                                           | (0U == 
                                              (7U & 
                                               (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 0x0000000cU))))))) {
                        if (VL_UNLIKELY((vlSymsp->_vm_contextp__->assertOn()))) {
                            VL_WRITEF_NX("[%0t] %%Error: id.sv:189: Assertion failed in %Nsoc_top.u_core.u_id: unique case, but multiple matches found for '3'h%x'\n",0,
                                         64,VL_TIME_UNITED_Q(1),
                                         -12,vlSymsp->name(),
                                         3,(7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                  >> 0x0000000cU)));
                            VL_STOP_MT("src/core/id.sv", 189, "");
                        }
                    }
                }
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
            }
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        }
    } else if ((0x00000010U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
        if ((8U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        } else if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                        = (0xfffff000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out);
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
            }
        } else if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                if ((0x00004000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    if ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 2U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                                = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                        } else {
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 3U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                                = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                        }
                    } else if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op 
                            = ((0x40000000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                ? 7U : 6U);
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                            = (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                              >> 0x00000014U));
                    } else {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 4U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                            = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                    }
                } else if ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 9U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                            = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                    } else {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 8U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                            = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                    }
                } else if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 5U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                        = (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                          >> 0x00000014U));
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                        = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                }
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
            }
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        }
    } else if ((8U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
    } else if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
    } else if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
        if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 1U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 1U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
            if ((0x00004000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 2U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 1U;
                } else if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 0U;
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 0U;
                }
            } else if ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 2U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 1U;
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 2U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 1U;
                }
            } else if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 1U;
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 1U;
            }
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        }
    } else {
        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__resolve_pc 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__jump_en)
            ? vlSelfRef.soc_top__DOT__u_core__DOT__jump_addr
            : ((IData)(4U) + vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out));
    vlSelfRef.soc_top__DOT__u_core__DOT__mispredict 
        = ((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out)) 
           & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out) 
              & ((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out)) 
                 & (((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_predicted_taken_out)) 
                     & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__jump_en)) 
                    | ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_predicted_taken_out) 
                       & ((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__jump_en)) 
                          | ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__jump_en) 
                             & (vlSelfRef.soc_top__DOT__u_core__DOT__jump_addr 
                                != vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_predicted_target_out))))))));
    vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_target 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_is_ret)
            ? vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack
           [(7U & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr) 
                   - (IData)(1U)))] : vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target
           [(0x0000003fU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                            >> 2U))]);
    vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__load_use_stall 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT____VdfgRegularize_hf3cef51a_0_0) 
           & (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1) 
               & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out) 
                  == (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                     >> 0x0000000fU)))) 
              | ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2) 
                 & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out) 
                    == (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                       >> 0x00000014U))))));
    vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mispredict) 
           | ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out) 
              & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out) 
                 | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out))));
    vlSelfRef.soc_top__DOT__u_core__DOT__stall_from_hazard = 0U;
    if ((1U & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en)))) {
        if (vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__load_use_stall) {
            vlSelfRef.soc_top__DOT__u_core__DOT__stall_from_hazard = 1U;
        }
    }
    vlSelfRef.soc_top__DOT__u_core__DOT____VdfgRegularize_hbfa0e40b_0_0 
        = ((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en)) 
           & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_valid_out));
    vlSelfRef.soc_top__DOT__u_core__DOT__flush_id_ex = 0U;
    if (vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en) {
        vlSelfRef.soc_top__DOT__u_core__DOT__flush_id_ex = 1U;
    } else if (vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__load_use_stall) {
        vlSelfRef.soc_top__DOT__u_core__DOT__flush_id_ex = 1U;
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in 
        = ((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__flush_id_ex)) 
           & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_valid_out));
}

void Vsoc_top___024root___eval_nba(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_nba\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vsoc_top___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
}

void Vsoc_top___024root___trigger_orInto__act(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___trigger_orInto__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vsoc_top___024root___eval_phase__act(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_phase__act\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsoc_top___024root___eval_triggers__act(vlSelf);
    Vsoc_top___024root___trigger_orInto__act(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void Vsoc_top___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vsoc_top___024root___eval_phase__nba(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_phase__nba\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vsoc_top___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vsoc_top___024root___eval_nba(vlSelf);
        Vsoc_top___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vsoc_top___024root___eval(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vsoc_top___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("src/soc_top.sv", 3, "", "NBA region did not converge after 100 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vsoc_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("src/soc_top.sv", 3, "", "Active region did not converge after 100 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
        } while (Vsoc_top___024root___eval_phase__act(vlSelf));
    } while (Vsoc_top___024root___eval_phase__nba(vlSelf));
}

#ifdef VL_DEBUG
void Vsoc_top___024root___eval_debug_assertions(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_debug_assertions\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
