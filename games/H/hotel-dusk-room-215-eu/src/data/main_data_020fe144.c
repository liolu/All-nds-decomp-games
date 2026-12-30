/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fdc2c[];
extern u8 data_020fdc80[];
extern u8 data_020fdd04[];
extern u8 func_020a5404[];
extern u8 func_020a6814[];
extern u8 func_020a6818[];
extern u8 func_020a682c[];
extern u8 func_020a7608[];
extern u8 func_020a7a34[];
extern u8 func_020a7d0c[];
extern u8 func_020a7d20[];
extern u8 func_020a7d24[];
extern u8 func_020a7d38[];

u32 data_020fe144[6]  = {(u32) &func_020a7d38, (u32) &func_020a7d24, (u32) &func_020a7608,
                         (u32) &func_020a5404, 0x00000000,           (u32) &data_020fdc80};
u32 data_020fe15c[12] = {(u32) &func_020a7d20, (u32) &func_020a7d0c, (u32) &func_020a7a34, (u32) &func_020a5404,
                         0x00000000,           (u32) &data_020fdd04, (u32) &func_020a6814, (u32) &func_020a6818,
                         (u32) &func_020a682c, (u32) &func_020a5404, 0x00000000,           (u32) &data_020fdc2c};
