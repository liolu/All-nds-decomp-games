/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed420[];
extern u8 data_020fdae8[];
extern u8 data_020fe23c[];
extern u8 data_021009dc[];
extern u8 func_020a5404[];
extern u8 func_020a67dc[];
extern u8 func_020a67e0[];
extern u8 func_020a67f4[];

u32 data_020fe1d4[4]  = {(u32) &func_020a67dc, (u32) &func_020a67e0, (u32) &func_020a67f4, (u32) &func_020a5404};
u32 data_020fe1e4[10] = {(u32) &data_021009dc, (u32) &data_020fe23c, 0x00000000, 0x00000002, (u32) &data_020fdae8,
                         0x00000002,           (u32) &data_020ed420, 0x00000400, 0x00000000, (u32) &data_020fe1e4};
