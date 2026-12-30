/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020fbde0[];
extern u8 data_020fbeb4[];

#pragma explicit_zero_data on
u32 data_020fba18[8]  = {0};
u32 data_020fba38[24] = {0x00000000, 0x00000000,           0x00000000, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000, 0x00000000,           0x00180002, 0x00100070, 0x002D0004, (u32) &data_020fbeb4,
                         0x40332613, 0x00000000,           0x00000000, 0x00000000, 0x00100003, 0x00100090,
                         0x002D0004, (u32) &data_020fbde0, 0x3A281707, 0x00000000, 0x00000000, 0x00000000};
