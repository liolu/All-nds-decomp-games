/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020ed338[];
extern u8 data_020f6a24[];
extern u8 data_021009dc[];
extern u8 func_0200cd68[];
extern u8 func_0200d084[];
extern u8 func_0200f548[];
extern u8 func_0200f55c[];

#pragma explicit_zero_data on
u32 data_020f6960[4]  = {0};
u32 data_020f6970[9]  = {0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         (u32) &data_020ed338, (u32) &func_0200f55c, (u32) &func_0200f548, 0x00000000};
u32 data_020f6994[21] = {(u32) &data_021009dc, (u32) &data_020f6a24, 0x00000000, 0x00000002, (u32) &data_020ece88,
                         0x00000002,           (u32) &data_020ed338, 0x00000402, 0x00000000, (u32) &data_020ece88,
                         (u32) &func_0200d084, (u32) &func_0200cd68, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000, 0x00000000, 0x00000000,
                         (u32) &data_020f6994};
