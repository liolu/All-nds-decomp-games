/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea588[];
extern u8 data_020f430c[];
extern u8 data_020fd4f0[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];
extern u8 func_0200f198[];
extern u8 func_0200f1ac[];

#pragma explicit_zero_data on
u32 data_020f4248[4]  = {0};
u32 data_020f4258[9]  = {0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         (u32) &data_020ea588, (u32) &func_0200f1ac, (u32) &func_0200f198, 0x00000000};
u32 data_020f427c[21] = {(u32) &data_020fd4f0, (u32) &data_020f430c, 0x00000000, 0x00000002, (u32) &data_020ea150,
                         0x00000002,           (u32) &data_020ea588, 0x00000402, 0x00000000, (u32) &data_020ea150,
                         (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000, 0x00000000, 0x00000000,
                         (u32) &data_020f427c};
