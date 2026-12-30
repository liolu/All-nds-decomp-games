/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020ed420[];
extern u8 data_020f0388[];
extern u8 data_020f0390[];
extern u8 data_020f0464[];
extern u8 data_021009dc[];
extern u8 func_0200cd68[];
extern u8 func_0200d084[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];

u32 data_020f03a8[2]  = {(u32) &data_020f0390, (u32) &data_020f0388};
u32 data_020f03b0[9]  = {0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         (u32) &data_020ed420, (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000};
u32 data_020f03d4[21] = {(u32) &data_021009dc, (u32) &data_020f0464, 0x00000000, 0x00000002, (u32) &data_020ece88,
                         0x00000002,           (u32) &data_020ed420, 0x00000402, 0x00000000, (u32) &data_020ece88,
                         (u32) &func_0200d084, (u32) &func_0200cd68, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000, 0x00000000, 0x00000000,
                         (u32) &data_020f03d4};
