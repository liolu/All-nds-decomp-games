/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb05c[];
extern u8 data_020fb0b0[];
extern u8 data_020fb134[];
extern u8 func_020a38c0[];
extern u8 func_020a4cd0[];
extern u8 func_020a4cd4[];
extern u8 func_020a4ce8[];
extern u8 func_020a5ac4[];
extern u8 func_020a5ef0[];
extern u8 func_020a61c8[];
extern u8 func_020a61dc[];
extern u8 func_020a61e0[];
extern u8 func_020a61f4[];

u32 data_020fb574[6]  = {(u32) &func_020a61f4, (u32) &func_020a61e0, (u32) &func_020a5ac4,
                         (u32) &func_020a38c0, 0x00000000,           (u32) &data_020fb0b0};
u32 data_020fb58c[12] = {(u32) &func_020a61dc, (u32) &func_020a61c8, (u32) &func_020a5ef0, (u32) &func_020a38c0,
                         0x00000000,           (u32) &data_020fb134, (u32) &func_020a4cd0, (u32) &func_020a4cd4,
                         (u32) &func_020a4ce8, (u32) &func_020a38c0, 0x00000000,           (u32) &data_020fb05c};
