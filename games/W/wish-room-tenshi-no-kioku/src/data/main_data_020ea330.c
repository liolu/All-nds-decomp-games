/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea39c[];
extern u8 data_020ea3ac[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_0200ceec[];
extern u8 func_0200cef0[];
extern u8 func_0200cf04[];
extern u8 func_0200cf1c[];
extern u8 func_0200cf34[];
extern u8 func_0200cf74[];
extern u8 func_0200cf78[];
extern u8 func_0200cf80[];
extern u8 func_0200cf84[];

u32 data_020ea330[2]  = {(u32) &data_020fda14, (u32) &data_020ea39c};
u32 data_020ea338[5]  = {(u32) &data_020fda04, (u32) &data_020ea3ac, (u32) &data_020ea330, 0x00000000, (u32) &data_020ea338};
u32 data_020ea34c[11] = {(u32) &func_0200ceec, (u32) &func_0200cef0, (u32) &func_0200cf04, (u32) &func_0200cf1c,
                         (u32) &func_0200cf34, (u32) &func_0200cf74, (u32) &func_0200cf78, (u32) &func_0200cf80,
                         (u32) &func_0200cf84, 0x00000000,           (u32) &data_020ea330};
