/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb014[];
extern u8 data_020fb0a4[];
extern u8 data_020fb194[];
extern u8 func_020a38c0[];
extern u8 func_020a470c[];
extern u8 func_020a4710[];
extern u8 func_020a4724[];
extern u8 func_020a4d60[];
extern u8 func_020a4d64[];
extern u8 func_020a4d78[];
extern u8 func_020a6008[];
extern u8 func_020a6180[];
extern u8 func_020a6194[];

u32 data_020fb4b4[6]  = {(u32) &func_020a470c, (u32) &func_020a4710, (u32) &func_020a4724,
                         (u32) &func_020a38c0, 0x00000000,           (u32) &data_020fb194};
u32 data_020fb4cc[12] = {(u32) &func_020a6194, (u32) &func_020a6180, (u32) &func_020a6008, (u32) &func_020a38c0,
                         0x00000000,           (u32) &data_020fb0a4, (u32) &func_020a4d60, (u32) &func_020a4d64,
                         (u32) &func_020a4d78, (u32) &func_020a38c0, 0x00000000,           (u32) &data_020fb014};
