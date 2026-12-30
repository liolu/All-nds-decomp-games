/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f63e0[];
extern u8 data_021009fc[];

#pragma explicit_zero_data on
u32 data_020f63c4[1] = {0};
u32 data_020f63c8[4] = {(u32) &data_021009fc, (u32) &data_020f63e0, 0x00000000, (u32) &data_020f63c8};
