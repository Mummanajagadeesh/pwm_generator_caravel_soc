`timescale 1ns/1ps
module pwm #(
    parameter BITS = 8
)(
    input clk,
    input rst,
    input [BITS-1:0] duty_cycle,
    output reg pwm_out
);

reg [BITS-1:0] counter;

always @(posedge clk or posedge rst) begin
    if (rst) begin
        counter <= 0;
        pwm_out <= 0;
    end else begin
        counter <= counter + 1;
        pwm_out <= (counter < duty_cycle) ? 1'b1 : 1'b0;
    end
end

endmodule
