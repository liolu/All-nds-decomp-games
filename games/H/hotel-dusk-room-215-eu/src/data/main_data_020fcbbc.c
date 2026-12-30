/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed420[];
extern u8 data_020fcd00[];
extern u8 data_021009ec[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];
extern u8 func_02094848[];
extern u8 func_0209484c[];
extern u8 func_02094860[];

u32 data_020fcbbc[5] = {(u32) &data_021009ec, (u32) &data_020fcd00, (u32) &data_020ed420, 0x00000000, (u32) &data_020fcbbc};
u32 data_020fcbd0[8] = {(u32) &func_02094848, (u32) &func_0209484c, (u32) &func_02094860, 0x00000000,
                        (u32) &data_020ed420, (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000};
