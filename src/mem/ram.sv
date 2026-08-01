`include "define.sv"

module ram 
(
    input  logic                clk,
    input  logic                rst_n,

    // 来自 mem 模块的接口（全部是字地址 / 字数据）
    input  logic [`AW-1:0]      ram_addr,   // 字地址（已去掉低 2 位偏移）
    input  logic                ram_we,     // 写使能
    input  logic [`DW-1:0]      ram_wdata,  // 写数据
    input  logic [3:0]          ram_wmask,  // 字节写掩码

    // 送至 mem 模块的组合读出（无打拍）
    output logic [`DW-1:0]      ram_rdata
);

    // 本地参数：RAM 的实际字地址宽度（根据 RAM_SIZE 自动计算）
    localparam RAM_AW = $clog2(`RAM_SIZE);   // 例如 `RAM_SIZE=1024 → 10

    // 真实存储器：1024 x 32 bit
    (* ram_style = "block" *)   // 强制 Vivado 推断为 Block RAM
    logic [`DW-1:0] ram_mem [0:`RAM_SIZE-1];

    //--------------------------------------------------------------
    // 仿真专用：用 initial 块把存储器内容清零（对 FPGA 综合无效）
    //--------------------------------------------------------------
    `ifndef SYNTHESIS
    initial begin
        for (int i = 0; i < `RAM_SIZE; i++)
            ram_mem[i] = '0;
    end
    `endif

    //--------------------------------------------------------------
    // 同步写操作（只受 clk 上升沿控制）
    // rst_n 只用于写保护，不初始化存储器内容
    //--------------------------------------------------------------
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            // 复位期间：禁止写入（什么都不做，保持原值）
            // 不复位 ram_mem，以保证 Block RAM 推断
        end
        else if (ram_we) begin
            // 按字节掩码写入对应字节
            // 字节使能写法：直接赋值切片，现代综合工具可推断为 Block RAM 的 WEA
            if (ram_wmask[0])
                ram_mem[ram_addr[RAM_AW-1:0]][7:0]   <= ram_wdata[7:0];
            if (ram_wmask[1])
                ram_mem[ram_addr[RAM_AW-1:0]][15:8]  <= ram_wdata[15:8];
            if (ram_wmask[2])
                ram_mem[ram_addr[RAM_AW-1:0]][23:16] <= ram_wdata[23:16];
            if (ram_wmask[3])
                ram_mem[ram_addr[RAM_AW-1:0]][31:24] <= ram_wdata[31:24];
        end
    end

    //--------------------------------------------------------------
    // 组合读（异步读）：ram_rdata 随时反映当前地址的数据
    // 注意：地址变化后会立即更新输出，外部模块在时钟上升沿采样即可
    //--------------------------------------------------------------
    assign ram_rdata = ram_mem[ram_addr[RAM_AW-1:0]];

endmodule
