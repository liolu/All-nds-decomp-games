/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fdb54[];
extern u8 data_020fdc5c[];
extern u8 data_020fdcc8[];
extern u8 func_020a5404[];
extern u8 func_020a5fe0[];
extern u8 func_020a5fe4[];
extern u8 func_020a5ff8[];
extern u8 func_020a6388[];
extern u8 func_020a638c[];
extern u8 func_020a63a0[];
extern u8 func_020a6c30[];
extern u8 func_020a6c34[];
extern u8 func_020a6c48[];

u32 data_020fded4[6]  = {(u32) &func_020a5fe0, (u32) &func_020a5fe4, (u32) &func_020a5ff8,
                         (u32) &func_020a5404, 0x00000000,           (u32) &data_020fdc5c};
u32 data_020fdeec[12] = {(u32) &func_020a6c30, (u32) &func_020a6c34, (u32) &func_020a6c48, (u32) &func_020a5404,
                         0x00000000,           (u32) &data_020fdcc8, (u32) &func_020a6388, (u32) &func_020a638c,
                         (u32) &func_020a63a0, (u32) &func_020a5404, 0x00000000,           (u32) &data_020fdb54};
