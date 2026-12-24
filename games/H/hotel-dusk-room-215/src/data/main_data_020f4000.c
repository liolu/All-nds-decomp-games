/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eb668[];
extern u8 data_020eb6b4[];
extern u8 data_020f4048[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_0201a680[];
extern u8 func_0201a694[];
extern u8 func_020547c4[];
extern u8 func_020547fc[];
extern u8 func_02054ff4[];

#pragma explicit_zero_data on
u32 data_020f4000[1] = {0};
u32 data_020f4004[4] = {0x73257325, 0x00000000, (u32) &data_020fd510, (u32) &data_020eb6b4};
u32 data_020f4014[5] = {(u32) &data_020fd500, (u32) &data_020f4048, (u32) &data_020eb668, 0x00000000, (u32) &data_020f4014};
u32 data_020f4028[8] = {(u32) &func_020547c4, (u32) &func_020547fc, (u32) &func_02054ff4, 0x00000000,
                        (u32) &data_020eb668, (u32) &func_0201a694, (u32) &func_0201a680, 0x00000000};
