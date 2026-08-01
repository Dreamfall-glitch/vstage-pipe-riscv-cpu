// =============================================================================
// Testbench for RV32 5-stage pipeline CPU (upgraded)
//
// 新特性:
//   1. 仿真超时保护——防止死循环耗尽仿真时间
//   2. 响应 Verilog $finish——sim_ctrl 触发后自动停止
//   3. VCD 波形输出（始终生成 soc_top.vcd）
//   4. 更清晰的控制台输出
// =============================================================================

#include "Vsoc_top.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

// 仿真参数
#define MAX_CYCLES   50000   // 最大仿真周期数（防止死循环）
#define RESET_CYCLES 3       // 复位保持周期数

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    // ---- VCD 波形输出（始终开启）----
    Verilated::traceEverOn(true);
    VerilatedVcdC* tfp = new VerilatedVcdC();

    Vsoc_top* dut = new Vsoc_top();
    dut->trace(tfp, 99);
    tfp->open("soc_top.vcd");

    // ---- 初始化 ----
    dut->clk   = 0;
    dut->rst_n = 0;

    // ---- 主仿真循环 ----
    int cycle;
    for (cycle = 0; cycle < MAX_CYCLES; cycle++)
    {
        // --- falling edge ---
        dut->clk = 0;
        dut->eval();
        tfp->dump(cycle * 10);

        // 3 个周期后释放复位
        if (cycle == RESET_CYCLES - 1)
            dut->rst_n = 1;

        // --- rising edge ---
        dut->clk = 1;
        dut->eval();
        tfp->dump(cycle * 10 + 5);

        // 检查 $finish（sim_ctrl 触发时设置此标志）
        if (Verilated::gotFinish())
            break;
    }

    // ---- 仿真结束报告 ----
    if (cycle >= MAX_CYCLES)
    {
        printf("\n========================================\n");
        printf("[SIM] TIMEOUT: Reached %d cycles without termination\n", MAX_CYCLES);
        printf("========================================\n");
    }
    else
    {
        printf("\n[SIM] Simulation stopped at cycle %d\n", cycle);
    }

    // ---- 清理 ----
    tfp->close();
    delete tfp;
    delete dut;

    return 0;
}
