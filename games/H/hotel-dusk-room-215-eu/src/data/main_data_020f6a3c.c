/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed420[];
extern u8 data_020f6a70[];
extern u8 data_021009ec[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];
extern u8 func_020589b8[];
extern u8 func_020589d0[];
extern u8 func_02058c58[];

u32 data_020f6a3c[5] = {(u32) &data_021009ec, (u32) &data_020f6a70, (u32) &data_020ed420, 0x00000000, (u32) &data_020f6a3c};
u32 data_020f6a50[8] = {(u32) &func_020589b8, (u32) &func_020589d0, (u32) &func_02058c58, 0x00000000,
                        (u32) &data_020ed420, (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000};
