/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e025c[];
extern u8 data_020e7974[];
extern u8 data_020e7994[];
extern u8 data_020e79a0[];
extern u8 func_02077720[];
extern u8 func_02077740[];

u32 data_020e79dc[3]  = {(u32) &func_02077720, (u32) &func_02077740, 0x00000000};
u32 data_020e79e8[10] = {(u32) &data_020e025c, (u32) &data_020e79a0, 0x00000000, 0x00000002, (u32) &data_020e7994,
                         0x00000002,           (u32) &data_020e7974, 0x00005400, 0x00000000, (u32) &data_020e79e8};
