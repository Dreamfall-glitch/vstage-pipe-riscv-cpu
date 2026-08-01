// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vsoc_top__Syms.h"


void Vsoc_top___024root__trace_chg_0_sub_0(Vsoc_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vsoc_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root__trace_chg_0\n"); );
    // Body
    Vsoc_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsoc_top___024root*>(voidSelf);
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vsoc_top___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vsoc_top___024root__trace_chg_0_sub_0(Vsoc_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root__trace_chg_0_sub_0\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[0U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.soc_top__DOT__u_ram__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgIData(oldp+1,(vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out),32);
        bufp->chgIData(oldp+2,(vlSelfRef.soc_top__DOT__u_rom__DOT__rom_mem
                               [(0x000003ffU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                                                >> 2U))]),32);
        bufp->chgBit(oldp+3,(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_store_out));
        bufp->chgCData(oldp+4,(vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask),4);
        bufp->chgIData(oldp+5,((0xfffffffcU & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)),32);
        bufp->chgIData(oldp+6,(vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata),32);
        bufp->chgIData(oldp+7,(vlSelfRef.soc_top__DOT__data_rdata),32);
        bufp->chgIData(oldp+8,(vlSelfRef.soc_top__DOT__u_rom__DOT__rom_mem
                               [(0x000003ffU & (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out 
                                                >> 2U))]),32);
        bufp->chgBit(oldp+9,(((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_store_out) 
                              & (IData)(vlSelfRef.soc_top__DOT__ram_sel))));
        bufp->chgIData(oldp+10,(vlSelfRef.soc_top__DOT__u_ram__DOT__ram_mem
                                [(0x000003ffU & VL_SHIFTL_III(10,10,32, 
                                                              (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out 
                                                               >> 2U), 2U))]),32);
        bufp->chgBit(oldp+11,(vlSelfRef.soc_top__DOT__ram_sel));
        bufp->chgBit(oldp+12,((0U == (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out 
                                      >> 0x0000000eU))));
        bufp->chgBit(oldp+13,(vlSelfRef.soc_top__DOT__u_core__DOT__stall_from_hazard));
        bufp->chgBit(oldp+14,(vlSelfRef.soc_top__DOT__u_core__DOT__jump_en));
        bufp->chgIData(oldp+15,(vlSelfRef.soc_top__DOT__u_core__DOT__jump_addr),32);
        bufp->chgBit(oldp+16,(vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_taken));
        bufp->chgIData(oldp+17,(vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_target),32);
        bufp->chgBit(oldp+18,(vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_is_ret));
        bufp->chgCData(oldp+19,((0x0000003fU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                                                >> 2U))),6);
        bufp->chgSData(oldp+20,((0x00007fffU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                                                >> 8U))),15);
        bufp->chgCData(oldp+21,(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr),3);
        bufp->chgBit(oldp+22,(vlSelfRef.soc_top__DOT__u_core__DOT__mispredict));
        bufp->chgBit(oldp+23,(vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en));
        bufp->chgBit(oldp+24,(vlSelfRef.soc_top__DOT__u_core__DOT__exe_we_to_bpu));
        bufp->chgBit(oldp+25,(((IData)(vlSelfRef.soc_top__DOT__u_core__DOT____VdfgRegularize_hbfa0e40b_0_0) 
                               & (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal) 
                                   | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr)) 
                                  & ((1U == (0x0000001fU 
                                             & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 7U))) 
                                     | (5U == (0x0000001fU 
                                               & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                  >> 7U))))))));
        bufp->chgBit(oldp+26,((((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal) 
                                | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr)) 
                               & ((1U == (0x0000001fU 
                                          & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                             >> 7U))) 
                                  | (5U == (0x0000001fU 
                                            & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                               >> 7U)))))));
        bufp->chgBit(oldp+27,(((IData)(vlSelfRef.soc_top__DOT__u_core__DOT____VdfgRegularize_hbfa0e40b_0_0) 
                               & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr) 
                                  & (((1U == (0x0000001fU 
                                              & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                 >> 0x0000000fU))) 
                                      | (5U == (0x0000001fU 
                                                & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                   >> 0x0000000fU)))) 
                                     & ((1U != (0x0000001fU 
                                                & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                   >> 7U))) 
                                        & (5U != (0x0000001fU 
                                                  & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                     >> 7U)))))))));
        bufp->chgBit(oldp+28,(((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr) 
                               & (((1U == (0x0000001fU 
                                           & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                              >> 0x0000000fU))) 
                                   | (5U == (0x0000001fU 
                                             & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 0x0000000fU)))) 
                                  & ((1U != (0x0000001fU 
                                             & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 7U))) 
                                     & (5U != (0x0000001fU 
                                               & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                  >> 7U))))))));
        bufp->chgIData(oldp+29,(((IData)(4U) + vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_addr_out)),32);
        bufp->chgIData(oldp+30,(vlSelfRef.soc_top__DOT__u_core__DOT__resolve_pc),32);
        bufp->chgBit(oldp+31,((1U & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en)))));
        bufp->chgBit(oldp+32,(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_valid_out));
        bufp->chgIData(oldp+33,(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out),32);
        bufp->chgIData(oldp+34,(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_addr_out),32);
        bufp->chgCData(oldp+35,((0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 0x0000000fU))),5);
        bufp->chgCData(oldp+36,((0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 0x00000014U))),5);
        bufp->chgCData(oldp+37,(vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op),4);
        bufp->chgBit(oldp+38,(vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src));
        bufp->chgBit(oldp+39,(vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1));
        bufp->chgBit(oldp+40,(vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2));
        bufp->chgBit(oldp+41,(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch));
        bufp->chgBit(oldp+42,(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal));
        bufp->chgBit(oldp+43,(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr));
        bufp->chgCData(oldp+44,(vlSelfRef.soc_top__DOT__u_core__DOT__id_branch_type),3);
        bufp->chgBit(oldp+45,(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load));
        bufp->chgBit(oldp+46,(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store));
        bufp->chgBit(oldp+47,(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed));
        bufp->chgCData(oldp+48,(vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size),3);
        bufp->chgBit(oldp+49,(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui));
        bufp->chgBit(oldp+50,(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc));
        bufp->chgBit(oldp+51,(vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we));
        bufp->chgCData(oldp+52,((0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 7U))),5);
        bufp->chgIData(oldp+53,(vlSelfRef.soc_top__DOT__u_core__DOT__id_imm),32);
        bufp->chgBit(oldp+54,(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_ecall));
        bufp->chgBit(oldp+55,(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_mret));
        bufp->chgBit(oldp+56,(vlSelfRef.soc_top__DOT__u_core__DOT__id_is_csr));
        bufp->chgCData(oldp+57,(vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_funct3),3);
        bufp->chgSData(oldp+58,(vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_addr),12);
        bufp->chgBit(oldp+59,(vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_use_imm));
        bufp->chgCData(oldp+60,(vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_zimm),5);
        bufp->chgBit(oldp+61,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in));
        bufp->chgBit(oldp+62,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out));
        bufp->chgIData(oldp+63,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out),32);
        bufp->chgCData(oldp+64,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out),5);
        bufp->chgCData(oldp+65,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs2_addr_out),5);
        bufp->chgCData(oldp+66,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out),4);
        bufp->chgBit(oldp+67,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_src_out));
        bufp->chgBit(oldp+68,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs1_out));
        bufp->chgBit(oldp+69,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs2_out));
        bufp->chgBit(oldp+70,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_branch_out));
        bufp->chgBit(oldp+71,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jal_out));
        bufp->chgBit(oldp+72,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jalr_out));
        bufp->chgCData(oldp+73,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out),3);
        bufp->chgBit(oldp+74,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_load_out));
        bufp->chgBit(oldp+75,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_store_out));
        bufp->chgBit(oldp+76,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_signed_out));
        bufp->chgCData(oldp+77,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_mem_size_out),3);
        bufp->chgBit(oldp+78,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_lui_out));
        bufp->chgBit(oldp+79,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_auipc_out));
        bufp->chgBit(oldp+80,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_reg_we_out));
        bufp->chgCData(oldp+81,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out),5);
        bufp->chgIData(oldp+82,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_imm_out),32);
        bufp->chgIData(oldp+83,(vlSelfRef.soc_top__DOT__u_core__DOT__rs1_rdata),32);
        bufp->chgIData(oldp+84,(vlSelfRef.soc_top__DOT__u_core__DOT__rs2_rdata),32);
        bufp->chgBit(oldp+85,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out));
        bufp->chgBit(oldp+86,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out));
        bufp->chgBit(oldp+87,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_csr_out));
        bufp->chgCData(oldp+88,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out),3);
        bufp->chgSData(oldp+89,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out),12);
        bufp->chgBit(oldp+90,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_use_imm_out));
        bufp->chgCData(oldp+91,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_zimm_out),5);
        bufp->chgBit(oldp+92,(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_predicted_taken_out));
        bufp->chgIData(oldp+93,(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_predicted_target_out),32);
        bufp->chgCData(oldp+94,(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_index_out),6);
        bufp->chgSData(oldp+95,(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_tag_out),15);
        bufp->chgBit(oldp+96,(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_btb_is_ret_out));
        bufp->chgCData(oldp+97,(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_ras_ptr_snapshot_out),3);
        bufp->chgBit(oldp+98,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_predicted_taken_out));
        bufp->chgIData(oldp+99,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_predicted_target_out),32);
        bufp->chgCData(oldp+100,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_index_out),6);
        bufp->chgSData(oldp+101,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_tag_out),15);
        bufp->chgBit(oldp+102,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_btb_is_ret_out));
        bufp->chgCData(oldp+103,(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_ras_ptr_snapshot_out),3);
        bufp->chgBit(oldp+104,(vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs1));
        bufp->chgBit(oldp+105,(vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs2));
        bufp->chgIData(oldp+106,(((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs1)
                                   ? ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs1_sel)
                                       ? vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out
                                       : vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                                   : 0U)),32);
        bufp->chgIData(oldp+107,(((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs2)
                                   ? ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs2_sel)
                                       ? vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out
                                       : vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                                   : 0U)),32);
        bufp->chgIData(oldp+108,(((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_csr_out)
                                   ? vlSelfRef.soc_top__DOT__u_core__DOT__csr_rdata
                                   : ((8U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                       ? ((4U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                           ? 0U : (
                                                   (2U 
                                                    & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                                     ? 
                                                    (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                                     < vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)
                                                     : 
                                                    VL_LTS_III(32, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b))))
                                       : ((4U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                           ? ((2U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                               ? ((1U 
                                                   & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                                   ? 
                                                  VL_SHIFTRS_III(32,32,5, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a, 
                                                                 (0x0000001fU 
                                                                  & vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b))
                                                   : 
                                                  (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                                   >> 
                                                   (0x0000001fU 
                                                    & vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)))
                                               : ((1U 
                                                   & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                                   ? 
                                                  (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                                   << 
                                                   (0x0000001fU 
                                                    & vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b))
                                                   : 
                                                  (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                                   ^ vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)))
                                           : ((2U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                               ? ((1U 
                                                   & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                                   ? 
                                                  (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                                   | vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)
                                                   : 
                                                  (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                                   & vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b))
                                               : ((1U 
                                                   & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                                   ? 
                                                  (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                                   - vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)
                                                   : 
                                                  (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                                   + vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b))))))),32);
        bufp->chgIData(oldp+109,(vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out),32);
        bufp->chgIData(oldp+110,(((0U == (0x0000001fU 
                                          & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                             >> 0x0000000fU)))
                                   ? 0U : (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_reg_we_out) 
                                            & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out) 
                                               == (0x0000001fU 
                                                   & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                      >> 0x0000000fU))))
                                            ? vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out
                                            : vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs
                                           [(0x0000001fU 
                                             & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 0x0000000fU))]))),32);
        bufp->chgIData(oldp+111,(((0U == (0x0000001fU 
                                          & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                             >> 0x00000014U)))
                                   ? 0U : (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_reg_we_out) 
                                            & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out) 
                                               == (0x0000001fU 
                                                   & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                      >> 0x00000014U))))
                                            ? vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out
                                            : vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs
                                           [(0x0000001fU 
                                             & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 0x00000014U))]))),32);
        bufp->chgIData(oldp+112,(vlSelfRef.soc_top__DOT__u_core__DOT__csr_rdata),32);
        bufp->chgIData(oldp+113,(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtvec),32);
        bufp->chgIData(oldp+114,(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mepc),32);
        bufp->chgBit(oldp+115,(vlSelfRef.soc_top__DOT__u_core__DOT__csr_we));
        bufp->chgSData(oldp+116,(vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr),12);
        bufp->chgIData(oldp+117,(vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata),32);
        bufp->chgBit(oldp+118,(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_valid_out));
        bufp->chgIData(oldp+119,(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_instr_addr_out),32);
        bufp->chgIData(oldp+120,(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rs2_rdata_out),32);
        bufp->chgBit(oldp+121,(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_load_out));
        bufp->chgBit(oldp+122,(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_signed_out));
        bufp->chgCData(oldp+123,(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out),3);
        bufp->chgBit(oldp+124,(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_reg_we_out));
        bufp->chgCData(oldp+125,(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out),5);
        bufp->chgIData(oldp+126,(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out),32);
        bufp->chgIData(oldp+127,(VL_SHIFTR_III(32,32,32, vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out, 2U)),32);
        bufp->chgIData(oldp+128,(((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_load_out)
                                   ? vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__load_result
                                   : vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)),32);
        bufp->chgBit(oldp+129,(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_valid_out));
        bufp->chgBit(oldp+130,(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_reg_we_out));
        bufp->chgCData(oldp+131,(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out),5);
        bufp->chgIData(oldp+132,(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out),32);
        bufp->chgIData(oldp+133,(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_instr_addr_out),32);
        bufp->chgBit(oldp+134,(vlSelfRef.soc_top__DOT__u_core__DOT__flush_id_ex));
        bufp->chgBit(oldp+135,(((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jalr_out) 
                                & (((1U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out)) 
                                    | (5U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out))) 
                                   & ((1U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out)) 
                                      & (5U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out)))))));
        bufp->chgIData(oldp+136,(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack[0]),32);
        bufp->chgIData(oldp+137,(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack[1]),32);
        bufp->chgIData(oldp+138,(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack[2]),32);
        bufp->chgIData(oldp+139,(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack[3]),32);
        bufp->chgIData(oldp+140,(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack[4]),32);
        bufp->chgIData(oldp+141,(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack[5]),32);
        bufp->chgIData(oldp+142,(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack[6]),32);
        bufp->chgIData(oldp+143,(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack[7]),32);
        bufp->chgBit(oldp+144,(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__match));
        bufp->chgIData(oldp+145,(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+146,(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcause),32);
        bufp->chgIData(oldp+147,(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mscratch),32);
        bufp->chgIData(oldp+148,(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtval),32);
        bufp->chgBit(oldp+149,(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mie));
        bufp->chgBit(oldp+150,(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie));
        bufp->chgQData(oldp+151,(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle),64);
        bufp->chgIData(oldp+153,(vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata),32);
        bufp->chgIData(oldp+154,(((8U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                   ? ((4U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                       ? 0U : ((2U 
                                                & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                                ? 0U
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                                    ? 
                                                   (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                                    < vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)
                                                    : 
                                                   VL_LTS_III(32, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b))))
                                   : ((4U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                       ? ((2U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                           ? ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                               ? VL_SHIFTRS_III(32,32,5, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a, 
                                                                (0x0000001fU 
                                                                 & vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b))
                                               : (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                                  >> 
                                                  (0x0000001fU 
                                                   & vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)))
                                           : ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_op_out))
                                               ? (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
                                                  << 
                                                  (0x0000001fU 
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
                                                  + vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b)))))),32);
        bufp->chgBit(oldp+155,(vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en));
        bufp->chgIData(oldp+156,(vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr),32);
        bufp->chgIData(oldp+157,(vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__csr_src),32);
        bufp->chgIData(oldp+158,(vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a),32);
        bufp->chgIData(oldp+159,(vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b),32);
        bufp->chgBit(oldp+160,(vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__branch_taken));
        bufp->chgBit(oldp+161,(((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT____VdfgRegularize_hf3cef51a_0_0) 
                                & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1) 
                                   & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out) 
                                      == (0x0000001fU 
                                          & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                             >> 0x0000000fU)))))));
        bufp->chgBit(oldp+162,(((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT____VdfgRegularize_hf3cef51a_0_0) 
                                & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2) 
                                   & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out) 
                                      == (0x0000001fU 
                                          & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                             >> 0x00000014U)))))));
        bufp->chgBit(oldp+163,(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__load_use_stall));
        bufp->chgBit(oldp+164,(((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out) 
                                & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out) 
                                   | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out)))));
        bufp->chgBit(oldp+165,(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs1_sel));
        bufp->chgBit(oldp+166,(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs2_sel));
        bufp->chgCData(oldp+167,((0x0000007fU & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)),7);
        bufp->chgCData(oldp+168,((7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                        >> 0x0000000cU))),3);
        bufp->chgCData(oldp+169,((vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                  >> 0x00000019U)),7);
        bufp->chgIData(oldp+170,(vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i),32);
        bufp->chgIData(oldp+171,((((- (IData)((vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                               >> 0x0000001fU))) 
                                   << 0x0000000cU) 
                                  | ((0x00000fe0U & 
                                      (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                       >> 0x00000014U)) 
                                     | (0x0000001fU 
                                        & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                           >> 7U))))),32);
        bufp->chgIData(oldp+172,((((- (IData)((vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                               >> 0x0000001fU))) 
                                   << 0x0000000dU) 
                                  | ((((2U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                              >> 0x0000001eU)) 
                                       | (1U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 7U))) 
                                      << 0x0000000bU) 
                                     | ((0x000007e0U 
                                         & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                            >> 0x00000014U)) 
                                        | (0x0000001eU 
                                           & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                              >> 7U)))))),32);
        bufp->chgIData(oldp+173,((0xfffff000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)),32);
        bufp->chgIData(oldp+174,(((((0x00000ffeU & 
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
                                           >> 0x00000014U))))),32);
        bufp->chgIData(oldp+175,((0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                 >> 0x00000014U))),32);
        bufp->chgCData(oldp+176,((3U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)),2);
        bufp->chgIData(oldp+177,(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__load_result),32);
        bufp->chgCData(oldp+178,(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk1__DOT__byte_data),8);
        bufp->chgSData(oldp+179,(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk2__DOT__half_data),16);
        bufp->chgIData(oldp+180,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[0]),32);
        bufp->chgIData(oldp+181,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[1]),32);
        bufp->chgIData(oldp+182,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[2]),32);
        bufp->chgIData(oldp+183,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[3]),32);
        bufp->chgIData(oldp+184,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[4]),32);
        bufp->chgIData(oldp+185,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[5]),32);
        bufp->chgIData(oldp+186,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[6]),32);
        bufp->chgIData(oldp+187,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[7]),32);
        bufp->chgIData(oldp+188,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[8]),32);
        bufp->chgIData(oldp+189,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[9]),32);
        bufp->chgIData(oldp+190,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[10]),32);
        bufp->chgIData(oldp+191,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[11]),32);
        bufp->chgIData(oldp+192,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[12]),32);
        bufp->chgIData(oldp+193,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[13]),32);
        bufp->chgIData(oldp+194,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[14]),32);
        bufp->chgIData(oldp+195,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[15]),32);
        bufp->chgIData(oldp+196,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[16]),32);
        bufp->chgIData(oldp+197,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[17]),32);
        bufp->chgIData(oldp+198,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[18]),32);
        bufp->chgIData(oldp+199,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[19]),32);
        bufp->chgIData(oldp+200,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[20]),32);
        bufp->chgIData(oldp+201,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[21]),32);
        bufp->chgIData(oldp+202,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[22]),32);
        bufp->chgIData(oldp+203,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[23]),32);
        bufp->chgIData(oldp+204,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[24]),32);
        bufp->chgIData(oldp+205,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[25]),32);
        bufp->chgIData(oldp+206,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[26]),32);
        bufp->chgIData(oldp+207,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[27]),32);
        bufp->chgIData(oldp+208,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[28]),32);
        bufp->chgIData(oldp+209,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[29]),32);
        bufp->chgIData(oldp+210,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[30]),32);
        bufp->chgIData(oldp+211,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__regs[31]),32);
        bufp->chgIData(oldp+212,(vlSelfRef.soc_top__DOT__u_core__DOT__u_regs__DOT__unnamedblk1__DOT__i),32);
    }
    bufp->chgBit(oldp+213,(vlSelfRef.clk));
    bufp->chgBit(oldp+214,(vlSelfRef.rst_n));
}

void Vsoc_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root__trace_cleanup\n"); );
    // Body
    Vsoc_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsoc_top___024root*>(voidSelf);
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
