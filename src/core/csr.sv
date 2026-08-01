`include "define.sv"

// =============================================================================
// Module : csr
// Function: M 模式 CSR 寄存器堆
//
// 支持的 CSR：
//   0x300 mstatus   — MIE(bit3), MPIE(bit7), MPP(bit12:11) 硬连线读出 2'b11
//   0x305 mtvec     — trap 向量基地址（Direct 模式）
//   0x340 mscratch  — 软件临时寄存器
//   0x341 mepc      — 异常返回地址
//   0x342 mcause    — 异常原因（bit31=中断标志, bit30:0=异常码）
//   0x343 mtval     — 异常附加信息
//   0xB00 mcycle    — 64位周期计数器低32位
//   0xB80 mcycleh   — 64位周期计数器高32位
//   0xF14 mhartid   — Hart ID（只读，硬连线为0）
//
// 写优先级（互斥分支）：ecall_we > mret_we > csr_we
//
// mcycle 自增规则：
//   - ecall_we / mret_we 分支：统一在该分支末尾自增
//   - csr_we 分支：
//       写 CSR_MCYCLE  → mcycle = {mcycle[63:32], csr_wdata} + 1
//       写 CSR_MCYCLEH → mcycle = {csr_wdata, mcycle[31:0]} + 1
//       其他写         → mcycle 正常自增
//   - 无操作分支：mcycle 正常自增
//
// MPP 说明：
//   MPP(bit12:11) 不存储，读时硬连线返回 2'b11（单核 M 模式始终如此）。
//   软件写 mstatus 时 MPP 字段被忽略。
//   ecall 进入 trap 时硬件不需要保存 MPP（始终为 11），mret 也不需要恢复。
// =============================================================================

module csr
(
    input  logic           clk,
    input  logic           rst_n,

    // ── 读端口（组合逻辑，EX 阶段读旧值）──
    input  logic [11:0]    csr_raddr,
    output logic [`DW-1:0] csr_rdata,

    // ── Zicsr 指令写（最低优先级）──
    input  logic           csr_we,
    input  logic [11:0]    csr_waddr,
    input  logic [`DW-1:0] csr_wdata,

    // ── ecall 硬件写（最高优先级）──
    input  logic           ecall_we,
    input  logic [`DW-1:0] ecall_mepc,   // ecall 指令自身的 PC

    // ── mret 硬件写（次高优先级）──
    input  logic           mret_we,

    // ── 给 EX 阶段直接使用的输出 ──
    output logic [`DW-1:0] mtvec_out,
    output logic [`DW-1:0] mepc_out
);

    // =========================================================
    // CSR 地址常量
    // =========================================================
    localparam CSR_MSTATUS  = 12'h300;
    localparam CSR_MTVEC    = 12'h305;
    localparam CSR_MSCRATCH = 12'h340;
    localparam CSR_MEPC     = 12'h341;
    localparam CSR_MCAUSE   = 12'h342;
    localparam CSR_MTVAL    = 12'h343;
    localparam CSR_MCYCLE   = 12'hB00;
    localparam CSR_MCYCLEH  = 12'hB80;
    localparam CSR_MHARTID  = 12'hF14;

    // =========================================================
    // 寄存器声明
    // =========================================================
    logic [`DW-1:0] mtvec;
    logic [`DW-1:0] mepc;
    logic [`DW-1:0] mcause;
    logic [`DW-1:0] mscratch;
    logic [`DW-1:0] mtval;
    logic           mstatus_mie;    // mstatus.MIE  (bit3)
    logic           mstatus_mpie;   // mstatus.MPIE (bit7)
    logic [63:0]    mcycle;

    // =========================================================
    // 组合读端口
    // =========================================================
    always_comb begin
        case (csr_raddr)
            CSR_MSTATUS:  csr_rdata = {19'b0, 2'b11, 3'b0,
                                        mstatus_mpie, 3'b0,
                                        mstatus_mie,  3'b0};
            CSR_MTVEC:    csr_rdata = mtvec;
            CSR_MSCRATCH: csr_rdata = mscratch;
            CSR_MEPC:     csr_rdata = mepc;
            CSR_MCAUSE:   csr_rdata = mcause;
            CSR_MTVAL:    csr_rdata = mtval;
            CSR_MCYCLE:   csr_rdata = mcycle[31:0];
            CSR_MCYCLEH:  csr_rdata = mcycle[63:32];
            CSR_MHARTID:  csr_rdata = 32'd0;
            default:      csr_rdata = 32'd0;
        endcase
    end

    assign mtvec_out = mtvec;
    assign mepc_out  = mepc;

    // =========================================================
    // 同步写：优先级 ecall_we > mret_we > csr_we
    //
    // 三个分支完全互斥（if / else if / else），每个分支内
    // 对每个寄存器最多赋值一次，避免多次非阻塞赋值的歧义。
    // =========================================================
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            mtvec        <= 32'd0;
            mepc         <= 32'd0;
            mcause       <= 32'd0;
            mscratch     <= 32'd0;
            mtval        <= 32'd0;
            mstatus_mie  <= 1'b0;
            mstatus_mpie <= 1'b0;
            mcycle       <= 64'd0;
        end

        // ------------------------------------------------------------------
        // 分支 1：ecall — 保存现场，跳转到 trap handler
        // ------------------------------------------------------------------
        else if (ecall_we) begin
            mepc         <= ecall_mepc;   // 保存 ecall 指令自身的 PC
            mcause       <= 32'd11;        // Environment call from M-mode
            mtval        <= 32'd0;         // ecall 无附加信息，写 0
            mstatus_mpie <= mstatus_mie;   // MPIE ← MIE（保存中断使能状态）
            mstatus_mie  <= 1'b0;          // MIE  ← 0（关中断，防止嵌套）
            // MPP 硬连线 2'b11，无需操作
            mcycle       <= mcycle + 64'd1;
        end

        // ------------------------------------------------------------------
        // 分支 2：mret — 恢复现场，返回 mepc
        // ------------------------------------------------------------------
        else if (mret_we) begin
            mstatus_mie  <= mstatus_mpie;  // MIE  ← MPIE（恢复中断使能）
            mstatus_mpie <= 1'b1;          // MPIE ← 1（规范要求）
            // mepc 不变，EX 阶段直接读 mepc_out 作为跳转目标
            mcycle       <= mcycle + 64'd1;
        end

        // ------------------------------------------------------------------
        // 分支 3：Zicsr 软件写 + mcycle 自增
        // mcycle 的处理在最前面单独判断，保证每个寄存器只赋值一次。
        // ------------------------------------------------------------------
        else begin
            // ---- mcycle：写操作与自增合并，保证只赋值一次 ----
            if (csr_we && csr_waddr == CSR_MCYCLE) begin
                mcycle <= {mcycle[63:32], csr_wdata} + 64'd1;
            end else if (csr_we && csr_waddr == CSR_MCYCLEH) begin
                mcycle <= {csr_wdata, mcycle[31:0]} + 64'd1;
            end else begin
                mcycle <= mcycle + 64'd1;
            end

            // ---- 其他 CSR 写 ----
            if (csr_we) begin
                case (csr_waddr)
                    CSR_MSTATUS: begin
                        mstatus_mie  <= csr_wdata[3];
                        mstatus_mpie <= csr_wdata[7];
                    end
                    CSR_MTVEC:    mtvec    <= csr_wdata;
                    CSR_MSCRATCH: mscratch <= csr_wdata;
                    CSR_MEPC:     mepc     <= csr_wdata;
                    CSR_MCAUSE:   mcause   <= csr_wdata;
                    CSR_MTVAL:    mtval    <= csr_wdata;
                    // CSR_MCYCLE / CSR_MCYCLEH：已在上方处理
                    // CSR_MHARTID：只读，忽略写入
                    default: ;
                endcase
            end
        end
    end

endmodule

