/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ebff4[];
extern u8 data_020ec070[];
extern u8 data_020ec080[];
extern u8 data_020fda04[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];
extern u8 func_0202402c[];
extern u8 func_02024044[];
extern u8 func_02024064[];
extern u8 func_02024210[];
extern u8 func_02024218[];
extern u8 func_02024440[];
extern u8 func_02024444[];
extern u8 func_0202444c[];
extern u8 func_02024474[];

u32 data_020ec004[2]  = {(u32) &data_020ec080, (u32) &data_020ec070};
u32 data_020ec00c[5]  = {(u32) &data_020fda04, (u32) &data_020ebff4, (u32) &data_020ea330, 0x00000000, (u32) &data_020ec00c};
u32 data_020ec020[20] = {(u32) &func_0202402c, (u32) &func_02024044, (u32) &func_02024064, (u32) &func_02024210,
                         (u32) &func_02024218, (u32) &func_02024440, (u32) &func_02024444, (u32) &func_0202444c,
                         (u32) &func_02024474, 0x00000000,           (u32) &data_020ea330, (u32) &func_0200cfb0,
                         (u32) &func_0200cc94, 0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000};
