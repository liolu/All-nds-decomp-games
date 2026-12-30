/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov016_02202d6c[];
extern u8 data_ov016_02202d74[];
extern u8 data_ov016_02202df0[];
extern u8 data_ov016_02202df8[];
extern u8 func_ov016_022000d4[];
extern u8 func_ov016_02200114[];
extern u8 func_ov016_02200444[];
extern u8 func_ov016_02200474[];
extern u8 func_ov016_022005c4[];
extern u8 func_ov016_0220072c[];
extern u8 func_ov016_02200730[];
extern u8 func_ov016_02200984[];
extern u8 func_ov016_0220098c[];
extern u8 func_ov016_02200998[];

u32 data_ov016_02202d80[3]  = {(u32) &data_021009ec, (u32) &data_ov016_02202df8, (u32) &data_ov016_02202d6c};
u32 data_ov016_02202d8c[10] = {
    (u32) &data_021009dc, (u32) &data_ov016_02202df0, 0x00000000, 0x00000002, (u32) &data_ov016_02202d80,
    0x00000002,           (u32) &data_ov016_02202d74, 0x00000C00, 0x00000000, (u32) &data_ov016_02202d8c};
u32 data_ov016_02202db4[12] = {(u32) &func_ov016_022000d4,
                               (u32) &func_ov016_02200114,
                               (u32) &func_ov016_02200444,
                               (u32) &func_ov016_02200474,
                               (u32) &func_ov016_022005c4,
                               (u32) &func_ov016_0220072c,
                               (u32) &func_ov016_02200984,
                               (u32) &func_ov016_0220098c,
                               (u32) &func_ov016_02200998,
                               (u32) &func_ov016_02200730,
                               0xFFFFFFF4,
                               (u32) &data_ov016_02202d8c};
