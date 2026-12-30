/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020fbdc0[];
extern u8 data_020fbde0[];

#pragma explicit_zero_data on
u32 data_020fbb18[8]  = {0};
u32 data_020fbb38[24] = {0x00000000, 0x00000000,           0x00000000, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000, 0x00000000,           0x00000002, 0x00100078, 0x005A0002, (u32) &data_020fbdc0,
                         0x00002613, 0x00000000,           0x00000000, 0x00000000, 0x00800003, 0x00100090,
                         0x002D0004, (u32) &data_020fbde0, 0x3A281707, 0x00000000, 0x00000000, 0x00000000};
