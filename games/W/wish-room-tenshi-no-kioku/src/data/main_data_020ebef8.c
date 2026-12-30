/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ebf6c[];
extern u8 data_020ebf78[];
extern u8 data_020ebf84[];
extern u8 data_020ebf94[];
extern u8 data_020ebfa4[];
extern u8 data_020fda04[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];

u32 data_020ebef8[3]  = {(u32) &data_020fda04, (u32) &data_020ebfa4, (u32) &data_020ea330};
u32 data_020ebf04[17] = {(u32) &data_020ebf84, (u32) &data_020ebf94, (u32) &data_020ebf6c, (u32) &data_020ebf78, 0x00000000,
                         (u32) &data_020ea330, (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           (u32) &data_020ebef8};
