/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0217c1d8[];
extern u8 data_0217c1fc[];
extern u8 data_0217c208[];
extern u8 data_0217c210[];
extern u8 data_0217c218[];
extern u8 data_0217c224[];
extern u8 data_0217c230[];
extern u8 data_0217c234[];
extern u8 data_0217c244[];
extern u8 data_0217c24c[];
extern u8 data_0217c254[];
extern u8 data_0217c260[];
extern u8 func_02002068[];
extern u8 func_020020a8[];
extern u8 func_02002230[];
extern u8 func_020022e4[];
extern u8 func_02003f80[];
extern u8 func_02003f88[];
extern u8 func_02003f90[];
extern u8 func_02003fa0[];
extern u8 func_02003fb0[];
extern u8 func_02003fbc[];
extern u8 func_02003fd0[];
extern u8 func_02003fd4[];
extern u8 func_0200401c[];
extern u8 func_02004028[];
extern u8 func_02004060[];
extern u8 func_02004068[];
extern u8 func_02004600[];
extern u8 func_02004c24[];
extern u8 func_02004c78[];
extern u8 func_02005310[];
extern u8 func_02005314[];
extern u8 func_02005374[];
extern u8 func_02005390[];
extern u8 func_02005394[];
extern u8 func_020053a8[];
extern u8 func_020053ac[];
extern u8 func_02005420[];
extern u8 func_02005434[];
extern u8 func_02005444[];
extern u8 func_02005fa4[];
extern u8 func_020063c8[];
extern u8 func_02006994[];
extern u8 func_020069a8[];
extern u8 func_020069bc[];
extern u8 func_02006a38[];
extern u8 func_02006a4c[];
extern u8 func_02006a64[];
extern u8 func_02006a6c[];
extern u8 func_02006a78[];
extern u8 func_02006a84[];
extern u8 func_02006a8c[];
extern u8 func_02006a98[];
extern u8 func_02006aa4[];
extern u8 func_02006aac[];
extern u8 func_02006ac4[];
extern u8 func_02006adc[];
extern u8 func_02006af4[];
extern u8 func_02006b0c[];
extern u8 func_02006b20[];
extern u8 func_02006b34[];
extern u8 func_02006b48[];
extern u8 func_02006b5c[];
extern u8 func_02006b60[];
extern u8 func_02006b78[];
extern u8 func_02006df0[];
extern u8 func_02006e84[];
extern u8 func_02006e88[];
extern u8 func_02006e8c[];
extern u8 func_02006ea0[];
extern u8 func_02006eb4[];
extern u8 func_02006ef8[];
extern u8 func_02006f0c[];
extern u8 func_02006f1c[];
extern u8 func_0200e7ac[];
extern u8 func_0200e914[];
extern u8 func_02018908[];
extern u8 func_0201c050[];
extern u8 func_0201f6e8[];
extern u8 func_0201f708[];
extern u8 func_02020200[];
extern u8 func_02020214[];
extern u8 func_02020240[];
extern u8 func_02020248[];
extern u8 func_02020254[];
extern u8 func_02020260[];
extern u8 func_02020268[];
extern u8 func_02020270[];
extern u8 func_02020278[];
extern u8 func_02020280[];
extern u8 func_02020288[];
extern u8 func_02020290[];
extern u8 func_0202029c[];
extern u8 func_020202a4[];
extern u8 func_020202ac[];
extern u8 func_020202b4[];
extern u8 func_020202bc[];
extern u8 func_02020730[];
extern u8 func_02020748[];
extern u8 func_02020760[];
extern u8 func_02020778[];
extern u8 func_0202078c[];
extern u8 func_020207c8[];
extern u8 func_020207cc[];
extern u8 func_02020800[];
extern u8 func_02020810[];
extern u8 func_020362c0[];
extern u8 func_020365b8[];
extern u8 func_02036ac0[];
extern u8 func_02036d3c[];
extern u8 func_02036e84[];
extern u8 func_02036ef0[];
extern u8 func_0203732c[];
extern u8 func_02037564[];
extern u8 func_02037578[];
extern u8 func_020375c8[];

u32 data_0217bdbc[6]  = {(u32) &data_0217c1fc, (u32) &data_0217c208, (u32) &data_0217c210,
                         (u32) &data_0217c218, (u32) &data_0217c224, (u32) &data_0217c230};
u32 data_0217bdd4[12] = {(u32) &data_0217c234, (u32) &data_0217c244, (u32) &data_0217c24c, (u32) &data_0217c1d8,
                         (u32) &data_0217c254, (u32) &data_0217c260, 0x00000000,           0x00000000,
                         (u32) &func_02005310, (u32) &func_02005420, 0x00000000,           0x00000000};
u32 data_0217be04[15] = {
    (u32) &func_02037578, (u32) &func_020375c8, (u32) &func_02036ac0, (u32) &func_02036d3c, (u32) &func_02002230,
    (u32) &func_02036e84, (u32) &func_02036ef0, (u32) &func_020022e4, (u32) &func_02004068, (u32) &func_02004060,
    (u32) &func_02018908, (u32) &func_0203732c, (u32) &func_020365b8, 0x00000000,           0x00000000};
u32 data_0217be40[180] = {
    (u32) &func_020362c0, (u32) &func_02037564, 0x00000000,           0x00000000,           (u32) &func_0201f6e8,
    (u32) &func_02020200, (u32) &func_0202078c, (u32) &func_02020778, (u32) &func_02020760, (u32) &func_02020748,
    (u32) &func_02020730, 0x00000000,           0x00000000,           (u32) &func_02020800, (u32) &func_02020810,
    (u32) &func_020202bc, (u32) &func_020202b4, (u32) &func_020202ac, (u32) &func_020202a4, (u32) &func_0202029c,
    (u32) &func_0201f708, (u32) &func_02020290, (u32) &func_02020288, 0x00000000,           0x00000000,
    (u32) &func_0201c050, (u32) &func_02020214, (u32) &func_02020280, (u32) &func_02020278, (u32) &func_02020270,
    (u32) &func_02020268, (u32) &func_02020260, (u32) &func_02020254, (u32) &func_02020248, (u32) &func_02020240,
    0x00000000,           0x00000000,           (u32) &func_020063c8, (u32) &func_02006b34, 0x00000000,
    0x00000000,           (u32) &func_02005fa4, (u32) &func_02006994, (u32) &func_02006b20, (u32) &func_02006b0c,
    (u32) &func_02006af4, (u32) &func_02006adc, (u32) &func_02006ac4, 0x00000000,           0x00000000,
    (u32) &func_02006f0c, (u32) &func_02006f1c, (u32) &func_02006aac, (u32) &func_02006aa4, (u32) &func_02006a98,
    (u32) &func_02006a8c, (u32) &func_02006a84, (u32) &func_02006a78, (u32) &func_02006a6c, (u32) &func_02006a64,
    0x00000000,           0x00000000,           (u32) &func_02002068, (u32) &func_02003fd4, (u32) &func_02003f80,
    (u32) &func_02003f88, (u32) &func_02003f90, (u32) &func_02003fa0, (u32) &func_02004028, (u32) &func_02003fb0,
    (u32) &func_0200401c, (u32) &func_020020a8, 0x00000000,           0x00000000,           (u32) &func_02003fd0,
    (u32) &func_02003fbc, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           (u32) &func_02004600, (u32) &func_020053ac, 0x00000000,           0x00000000,
    (u32) &func_020053a8, (u32) &func_02005374, (u32) &func_02004c24, (u32) &func_02005314, (u32) &func_02004c78,
    0x00000000,           0x00000000,           (u32) &func_02005444, (u32) &func_02005434, 0x00000000,
    0x00000000,           (u32) &func_02005390, (u32) &func_02005394, 0x00000000,           0x00000000,
    (u32) &func_020069bc, (u32) &func_020069a8, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           (u32) &func_0200e7ac, (u32) &func_0200e914,
    (u32) &func_02006b78, 0x00000000,           0x00000000,           (u32) &func_02006a38, (u32) &func_02006b48,
    (u32) &func_02006b78, 0x00000000,           0x00000000,           (u32) &func_020207c8, (u32) &func_020207cc,
    (u32) &func_020202bc, (u32) &func_020202b4, (u32) &func_020202ac, (u32) &func_020202a4, (u32) &func_0202029c,
    (u32) &func_0201f708, (u32) &func_02020290, (u32) &func_02020288, 0x00000000,           0x00000000,
    (u32) &func_02006b5c, (u32) &func_02006b60, (u32) &func_02006aac, (u32) &func_02006aa4, (u32) &func_02006a98,
    (u32) &func_02006a8c, (u32) &func_02006a84, (u32) &func_02006a78, (u32) &func_02006a6c, (u32) &func_02006a64,
    0x00000000,           0x00000000,           (u32) &func_02006e88, (u32) &func_02006eb4, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           (u32) &func_02006e84,
    (u32) &func_02006ea0, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    (u32) &func_02006a4c, (u32) &func_02006e8c, 0x00000001,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &func_02006df0, (u32) &func_02006ef8, (u32) &func_02006b78};
