`include "define.sv"

// =============================================================================
// Module : bpu
// Function: 动态分支预测器（BTB + RAS）
//
// 三阶段交互：
//   IF  阶段：组合查询 BTB，输出预测结果 + 当前 ras_ptr 快照
//   ID  阶段：时序维护 RAS（push/pop）
//   EX  阶段：时序更新 BTB，误预测时恢复 ras_ptr（后悔药机制）
//
// BTB：直接映射，64 条目，2 位饱和计数器
// RAS：8 深度环形栈，push/pop 由 ID 阶段 JAL/JALR 识别驱动
// =============================================================================

module bpu #(
    parameter INDEX_LEN = 6,    // BTB 索引位宽，2^6 = 64 条目
    parameter TAG_LEN   = 15    // BTB 标签位宽
)(
    input  logic        clk,
    input  logic        rst_n,

    // ── IF 阶段查询（纯组合逻辑，零延迟）──
    input  logic [31:0]          if_pc,
    output logic                 pre_taken,       // 预测是否跳转
    output logic [31:0]          pre_target,      // 预测跳转目标
    output logic                 pre_is_ret,      // 是否为函数返回（RAS 命中）
    output logic [INDEX_LEN-1:0] pre_index,       // BTB 查询行号（传给 EX 更新用）
    output logic [TAG_LEN-1:0]   pre_tag,         // 当前 PC 的 tag（传给 EX 更新用）
    output logic [2:0]           current_ras_ptr, // 当前 ras_ptr（IF 阶段打快照）

    // ── ID 阶段 RAS 维护（时序逻辑）──
    input  logic        id_push_ras,   // JAL/JALR(rd=x1/x5)：压栈
    input  logic [31:0] id_ras_wdata,  // 压栈数据 = 调用指令 PC+4
    input  logic        id_pop_ras,    // JALR(rs1=x1/x5, rd≠x1/x5)：弹栈

    // ── EX 阶段更新（时序逻辑）──
    input  logic                     exe_we,      // BTB 写使能
    input  logic [INDEX_LEN-1:0]     exe_index,   // 更新哪一行
    input  logic [TAG_LEN-1:0]       exe_tag,     // 指令真实 tag
    input  logic                     exe_is_ret,  // 是否为函数返回指令
    input  logic                     exe_taken,   // 真实是否跳转
    input  logic [31:0]              exe_target,  // 真实跳转目标

    // ── 后悔药机制──
    input  logic        flush_en,              // 误预测信号（来自 hazard_ctrl）
    input  logic [2:0]  exe_restore_ras_ptr    // 恢复目标（来自 ID/EX 透传的快照）
);

    // =========================================================================
    // BTB 存储体（LUTRAM 实现，Zynq-7020 资源充裕）
    // =========================================================================
    localparam BTB_SIZE = 1 << INDEX_LEN; // 64

    logic               btb_valid   [BTB_SIZE];
    logic [TAG_LEN-1:0] btb_tag     [BTB_SIZE];
    logic [31:0]        btb_target  [BTB_SIZE];
    logic [1:0]         btb_counter [BTB_SIZE]; // 2 位饱和计数器
    logic               btb_is_ret  [BTB_SIZE];

    // =========================================================================
    // RAS 存储体（8 深度环形栈）
    // =========================================================================
    logic [31:0] ras_stack [8];
    logic [2:0]  ras_ptr;               // 指向下一个空槽

    assign current_ras_ptr = ras_ptr;   // 每拍输出给 IF 阶段打快照

    // =========================================================================
    // IF 阶段查询（纯组合逻辑）
    // =========================================================================
    logic [INDEX_LEN-1:0] if_idx;
    logic [TAG_LEN-1:0]   if_tag;

    // PC[1:0] 固定 00（4 字节对齐），跳过
    // 索引：PC[INDEX_LEN+1:2]，标签：PC[TAG_LEN+INDEX_LEN+1:INDEX_LEN+2]
    assign if_idx = if_pc[INDEX_LEN+1 : 2];
    assign if_tag = if_pc[TAG_LEN+INDEX_LEN+1 : INDEX_LEN+2];

    logic match;
    logic is_ret_hit;

    assign match      = btb_valid[if_idx] && (btb_tag[if_idx] == if_tag);
    assign is_ret_hit = match && btb_is_ret[if_idx];

    // 预测跳转：命中且（是 ret 指令 OR 计数器最高位为 1）
    assign pre_taken  = match && (btb_is_ret[if_idx] || btb_counter[if_idx][1]);
    // 预测目标：ret 用 RAS 栈顶，其他用 BTB 存储的目标
    assign pre_target = is_ret_hit ? ras_stack[(ras_ptr - 1'b1) & 3'b111]
                                   : btb_target[if_idx];
    assign pre_is_ret = is_ret_hit;
    assign pre_index  = if_idx;
    assign pre_tag    = if_tag;

    // =========================================================================
    // ID 阶段 RAS 维护（时序逻辑）
    // 优先级：flush_en > push > pop
    // =========================================================================
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            ras_ptr <= '0;
        end
        else if (flush_en) begin
            // 误预测：恢复到该指令进入 IF 时的 ras_ptr 状态
            // 隐式撤销了错误路径上 ID 阶段已执行的 push/pop
            ras_ptr <= exe_restore_ras_ptr;
        end
        else if (id_push_ras) begin
            ras_stack[ras_ptr] <= id_ras_wdata;
            ras_ptr            <= ras_ptr + 1'b1;
        end
        else if (id_pop_ras) begin
            ras_ptr <= ras_ptr - 1'b1;
        end
    end

    // =========================================================================
    // EX 阶段 BTB 更新（时序逻辑）
    // =========================================================================
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            for (int i = 0; i < BTB_SIZE; i++) begin
                btb_valid[i]   <= 1'b0;
                btb_counter[i] <= 2'b01; // 弱不跳（默认倾向不跳）
                // btb_tag/target/is_ret 不复位，valid=0 时不读取
            end
        end
        else if (exe_we) begin
            btb_valid[exe_index]  <= 1'b1;
            btb_tag[exe_index]    <= exe_tag;
            btb_target[exe_index] <= exe_target;
            btb_is_ret[exe_index] <= exe_is_ret;

            // 饱和计数器更新
            if (btb_valid[exe_index] && (btb_tag[exe_index] == exe_tag)) begin
                // 同一指令再次执行：更新计数器状态
                if (exe_taken) begin
                    if (btb_counter[exe_index] != 2'b11)
                        btb_counter[exe_index] <= btb_counter[exe_index] + 2'b01;
                end else begin
                    if (btb_counter[exe_index] != 2'b00)
                        btb_counter[exe_index] <= btb_counter[exe_index] - 2'b01;
                end
            end else begin
                // 新入库或冲突覆盖：以本次结果为初始状态
                btb_counter[exe_index] <= exe_taken ? 2'b10 : 2'b01;
            end
        end
    end

endmodule
