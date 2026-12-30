/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fdbd8[];
extern u8 data_020fdc50[];
extern u8 data_020fdcf8[];
extern u8 func_020a5404[];
extern u8 func_020a6350[];
extern u8 func_020a6354[];
extern u8 func_020a6368[];
extern u8 func_020a6a48[];
extern u8 func_020a6a4c[];
extern u8 func_020a6a60[];
extern u8 func_020a6b2c[];
extern u8 func_020a6b30[];
extern u8 func_020a6b44[];

u32 data_020fdf34[6]  = {(u32) &func_020a6b2c, (u32) &func_020a6b30, (u32) &func_020a6b44,
                         (u32) &func_020a5404, 0x00000000,           (u32) &data_020fdc50};
u32 data_020fdf4c[12] = {(u32) &func_020a6a48, (u32) &func_020a6a4c, (u32) &func_020a6a60, (u32) &func_020a5404,
                         0x00000000,           (u32) &data_020fdbd8, (u32) &func_020a6350, (u32) &func_020a6354,
                         (u32) &func_020a6368, (u32) &func_020a5404, 0x00000000,           (u32) &data_020fdcf8};
