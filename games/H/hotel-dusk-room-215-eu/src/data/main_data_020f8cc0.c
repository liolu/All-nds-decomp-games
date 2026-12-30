/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed420[];
extern u8 data_020f8cf4[];
extern u8 data_021009ec[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];
extern u8 func_02069364[];
extern u8 func_02069384[];
extern u8 func_02069aa0[];

u32 data_020f8cc0[5] = {(u32) &data_021009ec, (u32) &data_020f8cf4, (u32) &data_020ed420, 0x00000000, (u32) &data_020f8cc0};
u32 data_020f8cd4[8] = {(u32) &func_02069364, (u32) &func_02069384, (u32) &func_02069aa0, 0x00000000,
                        (u32) &data_020ed420, (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000};
