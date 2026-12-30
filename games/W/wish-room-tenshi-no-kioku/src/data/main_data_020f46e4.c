/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eb890[];
extern u8 data_020eb8dc[];
extern u8 data_020f4724[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_0201a790[];
extern u8 func_0201a7a4[];
extern u8 func_0205d694[];
extern u8 func_0205d6b4[];
extern u8 func_0205da00[];

u32 data_020f46e4[3] = {0x0000000A, (u32) &data_020fda14, (u32) &data_020eb8dc};
u32 data_020f46f0[5] = {(u32) &data_020fda04, (u32) &data_020f4724, (u32) &data_020eb890, 0x00000000, (u32) &data_020f46f0};
u32 data_020f4704[8] = {(u32) &func_0205d694, (u32) &func_0205d6b4, (u32) &func_0205da00, 0x00000000,
                        (u32) &data_020eb890, (u32) &func_0201a7a4, (u32) &func_0201a790, 0x00000000};
