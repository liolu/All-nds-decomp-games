/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020f3970[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];

#pragma explicit_zero_data on
u32 data_020f399c[4]  = {0};
u32 data_020f39ac[17] = {0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         (u32) &data_020ea150, (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         0x00000000,           (u32) &data_020f3970};
