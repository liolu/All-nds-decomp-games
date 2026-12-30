/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020f90f8[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];

#pragma explicit_zero_data on
u32 data_020f9154[4]  = {0};
u32 data_020f9164[17] = {0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         (u32) &data_020ea330, (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         0x00000000,           (u32) &data_020f90f8};
