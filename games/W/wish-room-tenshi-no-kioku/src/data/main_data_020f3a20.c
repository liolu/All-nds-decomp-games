/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f3a3c[];
extern u8 data_020fda14[];

#pragma explicit_zero_data on
u32 data_020f3a20[1] = {0};
u32 data_020f3a24[4] = {(u32) &data_020fda14, (u32) &data_020f3a3c, 0x00000000, (u32) &data_020f3a24};
