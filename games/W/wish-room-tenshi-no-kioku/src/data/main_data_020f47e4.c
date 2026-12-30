/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea798[];
extern u8 data_020ea880[];
extern u8 data_020f48cc[];
extern u8 data_020f48d8[];
extern u8 data_020f48e4[];
extern u8 data_020f48f0[];
extern u8 data_020f48fc[];
extern u8 data_020f490c[];
extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];
extern u8 func_0200f0f8[];
extern u8 func_0200f10c[];
extern u8 func_02010264[];
extern u8 func_02010278[];
extern u8 func_0205e9e4[];
extern u8 func_0205e9e8[];
extern u8 func_0205e9fc[];

u32 data_020f47e4[3]  = {(u32) &data_020fda04, (u32) &data_020f490c, (u32) &data_020ea880};
u32 data_020f47f0[6]  = {(u32) &data_020f48f0, (u32) &data_020f48e4, (u32) &data_020f48d8,
                         (u32) &data_020f48cc, 0x00000000,           (u32) &data_020f47e4};
u32 data_020f4808[13] = {(u32) &func_0205e9e4,
                         (u32) &func_0205e9e8,
                         (u32) &func_0205e9fc,
                         0x00000000,
                         (u32) &data_020ea798,
                         (u32) &func_0200f10c,
                         (u32) &func_0200f0f8,
                         0x00000000,
                         0x00000000,
                         (u32) &data_020ea880,
                         (u32) &func_02010278,
                         (u32) &func_02010264,
                         0x00000000};
u32 data_020f483c[21] = {(u32) &data_020fd9f4, (u32) &data_020f48fc, 0x00000000, 0x00000002, (u32) &data_020ea330,
                         0x00000002,           (u32) &data_020ea798, 0x00000400, 0x00000000, (u32) &data_020ea330,
                         (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000, 0x00000000, 0x00000000,
                         (u32) &data_020f483c};
