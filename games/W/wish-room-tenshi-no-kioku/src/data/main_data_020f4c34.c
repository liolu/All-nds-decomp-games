/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea798[];
extern u8 data_020ea880[];
extern u8 data_020f4d90[];
extern u8 data_020fd9f4[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];
extern u8 func_0200f0f8[];
extern u8 func_0200f10c[];
extern u8 func_02010264[];
extern u8 func_02010278[];

#pragma explicit_zero_data on
u32 data_020f4c34[4]  = {0};
u32 data_020f4c44[14] = {0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         (u32) &data_020ea880, (u32) &func_02010278, (u32) &func_02010264, 0x00000000, 0x00000000,
                         (u32) &data_020ea798, (u32) &func_0200f10c, (u32) &func_0200f0f8, 0x00000000};
u32 data_020f4c7c[23] = {
    (u32) &data_020fd9f4, (u32) &data_020f4d90, 0x00000000,           0x00000003, (u32) &data_020ea330, 0x00000002,
    (u32) &data_020ea798, 0x00000400,           (u32) &data_020ea880, 0x00000C00, 0x00000000,           (u32) &data_020ea330,
    (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000,           0x00000000, 0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000, (u32) &data_020f4c7c};
