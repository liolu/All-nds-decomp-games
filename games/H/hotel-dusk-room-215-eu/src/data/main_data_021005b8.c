/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021005a8[];
extern u8 data_021005ac[];
extern u8 data_021005b0[];
extern u8 data_021005f0[];
extern u8 data_021006b0[];
extern u8 data_021006c8[];
extern u8 data_021006d4[];
extern u8 data_021006e4[];
extern u8 data_0210073c[];
extern u8 func_020cff18[];
extern u8 func_020cff50[];

u32 data_021005b8[2] = {(u32) &func_020cff18, (u32) &func_020cff50};
u32 data_021005c0[4] = {0x00000020, 0x0000006E, 0x00000000, (u32) &data_021005f0};
u32 data_021005d0[8] = {(u32) &data_021005b0, (u32) &data_021006d4, (u32) &data_021006c8, (u32) &data_021006b0,
                        (u32) &data_021005ac, (u32) &data_021006e4, (u32) &data_0210073c, (u32) &data_021005a8};
