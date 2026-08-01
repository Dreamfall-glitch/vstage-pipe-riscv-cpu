// =============================================================================
// Module  : hazard_ctrl
// Function: 冒险检测与控制单元（纯组合逻辑）
//
// 处理三类冒险：
//   1. 数据冒险 - 前递（Forwarding）解决 1拍 / 2拍 RAW
//   2. 数据冒险 - stall 解决 Load-Use 冒险（转化为 2拍 RAW）
//   3. 控制冒险 - flush 解决分支/跳转冒险 + BTB 误预测
//
// 前递内部选择信号（forward_rs1_sel / forward_rs2_sel）编码：
//   1'b0 : 前递来自 EX/MEM 寄存器的 ALU 结果（1拍 RAW）
//   1'b1 : 前递来自 MEM/WB 寄存器的写回数据（2拍 RAW）
//   is_forwarding_rsX == 0 时 sel 无意义，EX 阶段使用寄存器文件原始数据
//
// 优先级：1拍 RAW > 2拍 RAW（更近的结果优先）
//         ecall/mret flush = mispredict > Load-Use stall
// =============================================================================

`include "define.sv"

module hazard_ctrl (
    // -------------------------------------------------------------------------
    // 来自 ID/EX 流水线寄存器（当前在 EX 阶段执行的指令）
    // -------------------------------------------------------------------------
    input  logic              id_ex_valid,      // ID/EX 有效位
    input  logic              id_ex_is_load,    // 当前 EX 阶段是否为 Load 指令
    input  logic              id_ex_use_rs1,    // 当前 EX 阶段指令是否使用 rs1
    input  logic              id_ex_use_rs2,    // 当前 EX 阶段指令是否使用 rs2
    input  logic [4:0]        id_ex_rs1_addr,   // EX 阶段指令的 rs1 寄存器地址
    input  logic [4:0]        id_ex_rs2_addr,   // EX 阶段指令的 rs2 寄存器地址
    input  logic [4:0]        id_ex_rd_addr,    // EX 阶段指令的目的寄存器地址（Load-Use 检测用）

    // -------------------------------------------------------------------------
    // 来自 EX/MEM 流水线寄存器（当前在 MEM 阶段的指令，1拍前的结果）
    // -------------------------------------------------------------------------
    input  logic              ex_mem_valid,     // EX/MEM 有效位
    input  logic              ex_mem_reg_we,    // EX/MEM 阶段指令是否写回寄存器
    input  logic              ex_mem_is_load,   // EX/MEM 阶段指令是否是 load
    input  logic [4:0]        ex_mem_rd_addr,   // EX/MEM 阶段目的寄存器地址
    input  logic [`DW-1:0]    ex_mem_rd_data,   // EX/MEM 阶段的 ALU 结果（1拍前递数据）

    // -------------------------------------------------------------------------
    // 来自 MEM/WB 流水线寄存器（当前在 WB 阶段的指令，2拍前的结果）
    // -------------------------------------------------------------------------
    input  logic              mem_wb_valid,     // MEM/WB 有效位
    input  logic              mem_wb_reg_we,    // MEM/WB 阶段指令是否写回寄存器
    input  logic [4:0]        mem_wb_rd_addr,   // MEM/WB 阶段目的寄存器地址
    input  logic [`DW-1:0]    mem_wb_rd_data,   // MEM/WB 阶段写回数据（2拍前递数据，含 Load 结果）

    // -------------------------------------------------------------------------
    // 来自 IF/ID 流水线寄存器（当前在 ID 阶段译码的指令，Load-Use 检测用）
    // -------------------------------------------------------------------------
    input  logic              if_id_valid,      // IF/ID 有效位
    input  logic              id_use_rs1,       // ID 阶段指令是否使用 rs1（译码组合逻辑输出）
    input  logic              id_use_rs2,       // ID 阶段指令是否使用 rs2（译码组合逻辑输出）
    input  logic [4:0]        if_id_rs1_addr,   // IF/ID 阶段指令的 rs1 地址
    input  logic [4:0]        if_id_rs2_addr,   // IF/ID 阶段指令的 rs2 地址

    // -------------------------------------------------------------------------
    // 来自 EX 阶段组合逻辑（控制冒险检测）
    // -------------------------------------------------------------------------
    input  logic              ex_jump_en,         // EX 阶段检测到分支/跳转成立
    input  logic [31:0]       ex_jump_addr,       // EX 阶段真实跳转地址

    // -------------------------------------------------------------------------
    // BTB 预测信息（来自 ID/EX 透传，对应当前 EX 阶段指令）
    // -------------------------------------------------------------------------
    input  logic              ex_predicted_taken,  // IF 阶段是否预测跳转
    input  logic [31:0]       ex_predicted_target, // IF 阶段的预测目标地址

    // -------------------------------------------------------------------------
    // 指令类型标识（区分 ecall/mret 走独立 flush 路径）
    // -------------------------------------------------------------------------
    input  logic              id_ex_is_ecall,
    input  logic              id_ex_is_mret,

    // -------------------------------------------------------------------------
    // 流水线停顿 / 冲刷控制输出
    // -------------------------------------------------------------------------
    output logic              stall,            // 1: PC 不更新 & IF/ID 寄存器保持
    output logic              flush_if_id,      // 1: 冲刷 IF/ID 寄存器（打入气泡）
    output logic              flush_id_ex,      // 1: 冲刷 ID/EX 寄存器（打入气泡）
    output logic              mispredict,       // 误预测标志（驱动 BPU flush_en）

    // -------------------------------------------------------------------------
    // 前递输出（送往 EX 阶段 ALU 输入 MUX）
    // -------------------------------------------------------------------------
    output logic              is_forwarding_rs1,
    output logic              is_forwarding_rs2,
    output logic [`DW-1:0]    forward_rs1_data,
    output logic [`DW-1:0]    forward_rs2_data
);

    // =========================================================================
    // 内部信号声明
    // =========================================================================
    logic load_use_rs1_hazard;
    logic load_use_rs2_hazard;
    logic load_use_stall;
    logic ecall_mret_flush;

    logic forward_rs1_sel;   // 0: EX/MEM, 1: MEM/WB
    logic forward_rs2_sel;

    // =========================================================================
    // 1. 前递逻辑（Forwarding）
    //    解决 1拍 / 2拍 RAW。
    //    关键：排除 EX/MEM 阶段的 load 指令作为 1 拍前递源
    //         （load 的结果在 MEM/WB 才有效，1 拍前递数据是地址）
    // =========================================================================

    // --- rs1 前递 ---
    always_comb begin
        is_forwarding_rs1 = 1'b0;
        forward_rs1_sel   = 1'b0;

        // 1拍 RAW：EX/MEM 不是 load，且 rd 匹配
        if (ex_mem_valid                         &&
            ex_mem_reg_we                        &&
            !ex_mem_is_load                      &&  // 排除 load，避免前递地址
            (ex_mem_rd_addr != 5'd0)             &&
            id_ex_use_rs1                        &&
            (ex_mem_rd_addr == id_ex_rs1_addr)) begin
            is_forwarding_rs1 = 1'b1;
            forward_rs1_sel   = 1'b0;   // 选 EX/MEM
        end
        // 2拍 RAW：MEM/WB（load 结果在此也是有效的）
        else if (mem_wb_valid                    &&
                 mem_wb_reg_we                   &&
                 (mem_wb_rd_addr != 5'd0)        &&
                 id_ex_use_rs1                   &&
                 (mem_wb_rd_addr == id_ex_rs1_addr)) begin
            is_forwarding_rs1 = 1'b1;
            forward_rs1_sel   = 1'b1;   // 选 MEM/WB
        end
    end

    // --- rs2 前递 ---
    always_comb begin
        is_forwarding_rs2 = 1'b0;
        forward_rs2_sel   = 1'b0;

        if (ex_mem_valid                         &&
            ex_mem_reg_we                        &&
            !ex_mem_is_load                      &&
            (ex_mem_rd_addr != 5'd0)             &&
            id_ex_use_rs2                        &&
            (ex_mem_rd_addr == id_ex_rs2_addr)) begin
            is_forwarding_rs2 = 1'b1;
            forward_rs2_sel   = 1'b0;
        end
        else if (mem_wb_valid                    &&
                 mem_wb_reg_we                   &&
                 (mem_wb_rd_addr != 5'd0)        &&
                 id_ex_use_rs2                   &&
                 (mem_wb_rd_addr == id_ex_rs2_addr)) begin
            is_forwarding_rs2 = 1'b1;
            forward_rs2_sel   = 1'b1;
        end
    end

    assign forward_rs1_data = is_forwarding_rs1 ?
                              (forward_rs1_sel ? mem_wb_rd_data : ex_mem_rd_data) :
                              '0;
    assign forward_rs2_data = is_forwarding_rs2 ?
                              (forward_rs2_sel ? mem_wb_rd_data : ex_mem_rd_data) :
                              '0;

    // =========================================================================
    // 2. Load-Use 冒险检测
    // =========================================================================
    assign load_use_rs1_hazard = id_ex_valid             &&
                                 if_id_valid              &&
                                 id_ex_is_load            &&
                                 (id_ex_rd_addr != 5'd0)  &&
                                 id_use_rs1               &&
                                 (id_ex_rd_addr == if_id_rs1_addr);

    assign load_use_rs2_hazard = id_ex_valid             &&
                                 if_id_valid              &&
                                 id_ex_is_load            &&
                                 (id_ex_rd_addr != 5'd0)  &&
                                 id_use_rs2               &&
                                 (id_ex_rd_addr == if_id_rs2_addr);

    assign load_use_stall = load_use_rs1_hazard || load_use_rs2_hazard;

    // =========================================================================
    // 3. 控制冒险检测（重构 — BTB 误预测 + ecall/mret flush）
    // =========================================================================

    // ecall/mret 的 flush（行为与原 branch_flush 完全一致，与 BTB 无关）
    assign ecall_mret_flush = id_ex_valid && (id_ex_is_ecall || id_ex_is_mret);

    // BTB 误预测检测（仅对普通分支/跳转指令，排除 ecall/mret）
    // 三种误预测情况：
    //   A. 预测不跳 + 实际跳  → IF 取了 PC+4 的指令，需要 flush
    //   B. 预测跳   + 实际不跳 → IF 取了预测目标的指令，需要 flush
    //   C. 预测跳   + 实际跳   + 目标不同 → IF 取了错误目标的指令，需要 flush
    assign mispredict = id_ex_valid
        && !id_ex_is_ecall
        && !id_ex_is_mret
        && (
            (!ex_predicted_taken &&  ex_jump_en                                          ) ||  // A
            ( ex_predicted_taken && !ex_jump_en                                          ) ||  // B
            ( ex_predicted_taken &&  ex_jump_en && (ex_jump_addr != ex_predicted_target) )    // C
        );

    // =========================================================================
    // 4. 流水线控制信号汇总
    //    优先级：ecall/mret flush = mispredict > Load-Use stall
    // =========================================================================
    always_comb begin
        stall       = 1'b0;
        flush_if_id = 1'b0;
        flush_id_ex = 1'b0;

        if (mispredict || ecall_mret_flush) begin
            // 误预测或特权指令：冲刷 IF 和 ID 阶段的错误指令
            flush_if_id = 1'b1;
            flush_id_ex = 1'b1;
        end else if (load_use_stall) begin
            // Load-Use：保持 PC 和 IF/ID，ID/EX 打气泡
            stall       = 1'b1;
            flush_id_ex = 1'b1;
        end
    end

endmodule
