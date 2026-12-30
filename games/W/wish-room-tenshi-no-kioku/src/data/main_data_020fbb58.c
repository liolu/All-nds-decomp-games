/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb7fc[];
extern u8 data_020fb874[];
extern u8 data_020fb91c[];
extern u8 func_020a38c8[];
extern u8 func_020a4814[];
extern u8 func_020a4818[];
extern u8 func_020a482c[];
extern u8 func_020a4f0c[];
extern u8 func_020a4f10[];
extern u8 func_020a4f24[];
extern u8 func_020a4ff0[];
extern u8 func_020a4ff4[];
extern u8 func_020a5008[];

u32 data_020fbb58[6]  = {(u32) &func_020a4ff0, (u32) &func_020a4ff4, (u32) &func_020a5008,
                         (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb874};
u32 data_020fbb70[12] = {(u32) &func_020a4f0c, (u32) &func_020a4f10, (u32) &func_020a4f24, (u32) &func_020a38c8,
                         0x00000000,           (u32) &data_020fb7fc, (u32) &func_020a4814, (u32) &func_020a4818,
                         (u32) &func_020a482c, (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb91c};
