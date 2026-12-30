/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eb890[];
extern u8 data_020eb8dc[];
extern u8 data_020f3d60[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_0201a790[];
extern u8 func_0201a7a4[];
extern u8 func_02054c44[];
extern u8 func_02054c7c[];
extern u8 func_02055474[];

#pragma explicit_zero_data on
u32 data_020f3d18[1] = {0};
u32 data_020f3d1c[4] = {0x73257325, 0x00000000, (u32) &data_020fda14, (u32) &data_020eb8dc};
u32 data_020f3d2c[5] = {(u32) &data_020fda04, (u32) &data_020f3d60, (u32) &data_020eb890, 0x00000000, (u32) &data_020f3d2c};
u32 data_020f3d40[8] = {(u32) &func_02054c44, (u32) &func_02054c7c, (u32) &func_02055474, 0x00000000,
                        (u32) &data_020eb890, (u32) &func_0201a7a4, (u32) &func_0201a790, 0x00000000};
