/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020faf9c[];
extern u8 data_020fafe4[];
extern u8 data_020fb188[];
extern u8 func_020a38c0[];
extern u8 func_020a3b8c[];
extern u8 func_020a3c18[];
extern u8 func_020a3cac[];
extern u8 func_020a488c[];
extern u8 func_020a4890[];
extern u8 func_020a48a4[];
extern u8 func_020a51e0[];
extern u8 func_020a51e4[];
extern u8 func_020a51f8[];

u32 data_020fb2bc[6]  = {(u32) &func_020a3b8c, (u32) &func_020a3c18, (u32) &func_020a3cac,
                         (u32) &func_020a38c0, 0x00000000,           (u32) &data_020faf9c};
u32 data_020fb2d4[12] = {(u32) &func_020a51e0, (u32) &func_020a51e4, (u32) &func_020a51f8, (u32) &func_020a38c0,
                         0x00000000,           (u32) &data_020fb188, (u32) &func_020a488c, (u32) &func_020a4890,
                         (u32) &func_020a48a4, (u32) &func_020a38c0, 0x00000000,           (u32) &data_020fafe4};
