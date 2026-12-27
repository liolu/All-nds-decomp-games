/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e025c[];
extern u8 data_020e033c[];
extern u8 data_020e41dc[];
extern u8 func_0201bc1c[];
extern u8 func_0201bdf8[];

u32 data_020e4200[2] = {(u32) &func_0201bdf8, (u32) &func_0201bc1c};
u32 data_020e4208[8] = {(u32) &data_020e025c, (u32) &data_020e41dc, 0x00000000, 0x00000001,
                        (u32) &data_020e033c, 0x00000000,           0x00000000, (u32) &data_020e4208};
