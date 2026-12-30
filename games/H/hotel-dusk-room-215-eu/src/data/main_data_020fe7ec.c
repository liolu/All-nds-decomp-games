/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed338[];
extern u8 data_020ed420[];
extern u8 data_020fe798[];
extern u8 data_020ff278[];
extern u8 data_020ff2c0[];
extern u8 data_021009ec[];
extern u8 func_0200f548[];
extern u8 func_0200f55c[];
extern u8 func_020106b4[];

u32 data_020fe7ec[3]  = {(u32) &data_021009ec, (u32) &data_020ff2c0, (u32) &data_020fe798};
u32 data_020fe7f8[15] = {0x021009EC,           (u32) &data_020ff278, (u32) &data_020ed420, 0x00000000, (u32) &data_020ed338,
                         (u32) &func_0200f55c, (u32) &func_0200f548, 0x00000000,           0x00000000, (u32) &data_020ed420,
                         0x020106C8,           (u32) &func_020106b4, 0x00000000,           0x00000000, (u32) &data_020fe7f8};
