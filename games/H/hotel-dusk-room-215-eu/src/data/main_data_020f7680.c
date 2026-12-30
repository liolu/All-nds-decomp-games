/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020ed338[];
extern u8 data_020ed420[];
extern u8 data_020f7788[];
extern u8 data_021009dc[];
extern u8 func_0200cd68[];
extern u8 func_0200d084[];
extern u8 func_0200f548[];
extern u8 func_0200f55c[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];

#pragma explicit_zero_data on
u32 data_020f7680[4]  = {0};
u32 data_020f7690[14] = {0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         (u32) &data_020ed420, (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000, 0x00000000,
                         (u32) &data_020ed338, (u32) &func_0200f55c, (u32) &func_0200f548, 0x00000000};
u32 data_020f76c8[23] = {
    (u32) &data_021009dc, (u32) &data_020f7788, 0x00000000,           0x00000003, (u32) &data_020ece88, 0x00000002,
    (u32) &data_020ed338, 0x00000400,           (u32) &data_020ed420, 0x00000C00, 0x00000000,           (u32) &data_020ece88,
    (u32) &func_0200d084, (u32) &func_0200cd68, 0x00000000,           0x00000000, 0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000, (u32) &data_020f76c8};
