/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed338[];
extern u8 data_020ed400[];
extern u8 data_020ed420[];
extern u8 data_020ed508[];
extern u8 data_020f6f8c[];
extern u8 data_020f6fac[];
extern u8 data_020f6fcc[];
extern u8 data_021009fc[];
extern u8 func_0200f548[];
extern u8 func_0200f55c[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];

u32 data_020f6ec8[12] = {0x61746164,           0x70616D2F,           0x6164732F,           0x742F6174,
                         0x6863756F,           0x6E657665,           0x736C2E74,           0x00000074,
                         (u32) &data_021009fc, (u32) &data_020ed508, (u32) &data_021009fc, (u32) &data_020ed400};
u32 data_020f6ef8[14] = {(u32) &data_020f6f8c, (u32) &data_020f6fac,
                         (u32) &data_020f6f8c, (u32) &data_020f6fcc,
                         0x00000000,           (u32) &data_020ed420,
                         (u32) &func_020106c8, (u32) &func_020106b4,
                         0x00000000,           0x00000000,
                         (u32) &data_020ed338, (u32) &func_0200f55c,
                         (u32) &func_0200f548, 0x00000000};
