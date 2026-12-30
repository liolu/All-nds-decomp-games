/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed338[];
extern u8 data_020ed420[];
extern u8 data_020f6e8c[];
extern u8 data_020f6e9c[];
extern u8 data_021009ec[];
extern u8 func_0200f548[];
extern u8 func_0200f55c[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];
extern u8 func_0205b77c[];
extern u8 func_0205b794[];
extern u8 func_0205bb44[];

u32 data_020f6e24[3]  = {(u32) &data_021009ec, (u32) &data_020f6e9c, (u32) &data_020ed420};
u32 data_020f6e30[5]  = {(u32) &data_021009ec, (u32) &data_020f6e8c, (u32) &data_020ed338, 0x00000000, (u32) &data_020f6e30};
u32 data_020f6e44[15] = {(u32) &func_0205b77c, (u32) &func_0205b794, (u32) &func_0205bb44, 0x00000000, (u32) &data_020ed420,
                         (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000,           0x00000000, (u32) &data_020ed338,
                         (u32) &func_0200f55c, (u32) &func_0200f548, 0x00000000,           0x00000000, (u32) &data_020f6e24};
