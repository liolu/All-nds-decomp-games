/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed420[];
extern u8 data_020f6c64[];
extern u8 data_020f6cfc[];
extern u8 data_020f6d08[];
extern u8 data_020f6d14[];
extern u8 data_020f6d20[];
extern u8 data_020f6d2c[];
extern u8 data_020f6d38[];
extern u8 data_020f6d44[];
extern u8 data_020f6d50[];
extern u8 data_020f6d5c[];
extern u8 data_020f6d68[];
extern u8 data_020f6d74[];
extern u8 data_020f6d84[];
extern u8 data_020f6d94[];
extern u8 data_020f6da4[];
extern u8 data_020f6db4[];
extern u8 data_021009ec[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];
extern u8 func_0205ada8[];
extern u8 func_0205add8[];
extern u8 func_0205ae10[];

u32 data_020f6c70[3]  = {(u32) &data_021009ec, (u32) &data_020f6da4, (u32) &data_020ed420};
u32 data_020f6c7c[6]  = {(u32) &data_020f6c64, (u32) &data_020f6c64, (u32) &data_020f6c64,
                         (u32) &data_020f6d84, 0x00000000,           (u32) &data_020f6c70};
u32 data_020f6c94[8]  = {(u32) &func_0205ada8, (u32) &func_0205add8, (u32) &func_0205ae10, 0x00000000,
                         (u32) &data_020ed420, (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000};
u32 data_020f6cb4[18] = {(u32) &data_020f6c64, (u32) &data_020f6d2c, (u32) &data_020f6d94, (u32) &data_020f6cfc,
                         (u32) &data_020f6db4, (u32) &data_020f6d14, (u32) &data_020f6d08, (u32) &data_020f6d44,
                         (u32) &data_020f6d50, (u32) &data_020f6d20, (u32) &data_020f6d38, (u32) &data_020f6d74,
                         (u32) &data_020f6d84, (u32) &data_020f6d84, (u32) &data_020f6d84, (u32) &data_020f6d5c,
                         (u32) &data_020f6d68, (u32) &data_020f6c64};
