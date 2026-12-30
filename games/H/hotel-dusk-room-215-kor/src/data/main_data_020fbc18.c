/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020fbde0[];
extern u8 data_020fbf74[];

#pragma explicit_zero_data on
u32 data_020fbc18[8]  = {0};
u32 data_020fbc38[24] = {0x00000000, 0x00000000,           0x00000000, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000, 0x00000000,           0x00000002, 0x00100078, 0x003C0003, (u32) &data_020fbf74,
                         0x002E2513, 0x00000000,           0x00000000, 0x00000000, 0x00800003, 0x00100090,
                         0x002D0004, (u32) &data_020fbde0, 0x3A281707, 0x00000000, 0x00000000, 0x00000000};
