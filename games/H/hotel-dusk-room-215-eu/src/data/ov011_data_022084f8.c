/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_ov011_022084c4[];
extern u8 data_ov011_022084cc[];
extern u8 data_ov011_022084e4[];
extern u8 data_ov011_022085e8[];
extern u8 func_ov011_02208164[];
extern u8 func_ov011_0220816c[];
extern u8 func_ov011_02208174[];
extern u8 func_ov011_02208188[];

u32 data_ov011_022084f8[6]  = {(u32) &func_ov011_02208188, (u32) &func_ov011_02208174, 0x00000000, 0x00000000,
                               (u32) &func_ov011_0220816c, (u32) &func_ov011_02208164};
u32 data_ov011_02208510[10] = {(u32) &data_021009dc,
                               (u32) &data_ov011_022085e8,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov011_022084cc,
                               0x00000002,
                               (u32) &data_ov011_022084e4,
                               0x00000C00,
                               (u32) &data_ov011_022084c4,
                               0x0002A800};
u32 data_ov011_02208538[17] = {0x00000004,
                               0x0000000F,
                               0x0000000B,
                               0x00000006,
                               0x00000003,
                               0x00000003,
                               0x00000003,
                               0x00000003,
                               0x0000000B,
                               0x0000005A,
                               0x00000032,
                               0x00000032,
                               0x00000032,
                               0x00000032,
                               0x00000001,
                               0x00000000,
                               (u32) &data_ov011_02208510};
