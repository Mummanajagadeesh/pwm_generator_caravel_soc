#include "Vuser_proj_example.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);

    // <<< ADD THIS LINE BEFORE CREATING YOUR DUT >>>
    Verilated::traceEverOn(true);

    Vuser_proj_example* tb = new Vuser_proj_example;

    VerilatedVcdC* tfp = new VerilatedVcdC;
    tb->trace(tfp, 99);  // Trace 99 levels
    tfp->open("sim.vcd");

    int clk = 0;
    int rst = 1;
    int duty = 0;

    for (int t = 0; t < 500; t++) {
        tb->wb_clk_i = clk;
        tb->wb_rst_i = rst;
        tb->io_in = duty;

        tb->eval();
        tfp->dump(t);

        clk = !clk;

        if (t == 2) rst = 0;       // release reset
        if (t % 16 == 0) duty += 16;
    }

    tfp->close();
    delete tb;
    return 0;
}
