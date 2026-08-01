`include "define.sv"

module if_id
(
    input logic clk,
    input logic rst_n,
    input logic valid_in,
    input logic stall,

    // from if
    input logic [`DW-1:0] instr_in,
    input logic [`AW-1:0] instr_addr_in,

    // BTB 预测信息（IF 阶段 BTB 结果 + ras_ptr 快照）
    input  logic        predicted_taken_in,
    input  logic [31:0] predicted_target_in,
    input  logic [5:0]  btb_index_in,
    input  logic [14:0] btb_tag_in,
    input  logic        btb_is_ret_in,
    input  logic [2:0]  ras_ptr_snapshot_in,

    // to id
    output logic [`DW-1:0] instr_out,
    output logic [`AW-1:0] instr_addr_out,

    // BTB 字段透传输出
    output logic        predicted_taken_out,
    output logic [31:0] predicted_target_out,
    output logic [5:0]  btb_index_out,
    output logic [14:0] btb_tag_out,
    output logic        btb_is_ret_out,
    output logic [2:0]  ras_ptr_snapshot_out,

    // to pipeline
    output logic valid_out
);

    always_ff @(posedge clk or negedge rst_n)
    begin
        if (!rst_n)
        begin
            instr_out             <= 'h0;
            instr_addr_out        <= 'h0;
            valid_out             <= 1'b0;
            predicted_taken_out   <= 1'b0;
            predicted_target_out  <= '0;
            btb_index_out         <= '0;
            btb_tag_out           <= '0;
            btb_is_ret_out        <= 1'b0;
            ras_ptr_snapshot_out  <= '0;
        end

        else if (!stall)
        begin
            if (valid_in) begin
                instr_out             <= instr_in;
                instr_addr_out        <= instr_addr_in;
                predicted_taken_out   <= predicted_taken_in;
                predicted_target_out  <= predicted_target_in;
                btb_index_out         <= btb_index_in;
                btb_tag_out           <= btb_tag_in;
                btb_is_ret_out        <= btb_is_ret_in;
                ras_ptr_snapshot_out  <= ras_ptr_snapshot_in;
            end else begin
                // flush：打入气泡，BTB 字段清零
                instr_out             <= 'h0;
                instr_addr_out        <= 'h0;
                predicted_taken_out   <= 1'b0;
                predicted_target_out  <= '0;
                btb_index_out         <= '0;
                btb_tag_out           <= '0;
                btb_is_ret_out        <= 1'b0;
                ras_ptr_snapshot_out  <= '0;
            end
            valid_out <= valid_in;
        end
        // stall 时所有字段保持
    end

endmodule
