`include "define.sv"

module pc
(
    input  logic [`AW-1:0] jump_addr,
    input  logic jump_en,
    input  logic stall,
    input  logic clk,
    input  logic rst_n,

    // BTB 预测端口
    input  logic            btb_pre_taken,    // BTB 预测跳转使能
    input  logic [`AW-1:0] btb_pre_target,   // BTB 预测目标地址

    // 误预测恢复端口
    input  logic            mispredict,       // 误预测标志
    input  logic [`AW-1:0] resolve_pc,       // 修正目标（参考 exe_target 设计）

    output logic [`AW-1:0] pc_out
);

    always_ff @(posedge clk or negedge rst_n)
    begin
        if (!rst_n)
            pc_out <= 'h0;

        // 优先级：ecall/mret(branch flush) = mispredict > EX 真实跳转 > BTB 预测 > 顺序
        else if (mispredict)
            // EX 真实结果 || 误预测修正，最高优先级
            // resolve_pc 始终是正确的下一 PC：跳转时=目标，不跳时=fall-through
            pc_out <= resolve_pc;

        else if (btb_pre_taken && !stall)
            pc_out <= btb_pre_target;

        else if (!stall)
            pc_out <= pc_out + 'h4;
    end
    
    
endmodule
