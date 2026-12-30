/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea798[];
extern u8 data_020f4024[];
extern u8 data_020fd9f4[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];
extern u8 func_0200f0f8[];
extern u8 func_0200f10c[];

#pragma explicit_zero_data on
u32 data_020f3f60[4]  = {0};
u32 data_020f3f70[9]  = {0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         (u32) &data_020ea798, (u32) &func_0200f10c, (u32) &func_0200f0f8, 0x00000000};
u32 data_020f3f94[21] = {(u32) &data_020fd9f4, (u32) &data_020f4024, 0x00000000, 0x00000002, (u32) &data_020ea330,
                         0x00000002,           (u32) &data_020ea798, 0x00000402, 0x00000000, (u32) &data_020ea330,
                         (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000, 0x00000000, 0x00000000,
                         (u32) &data_020f3f94};
