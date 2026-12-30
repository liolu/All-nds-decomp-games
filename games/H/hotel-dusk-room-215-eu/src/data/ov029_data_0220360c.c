/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_ov029_022035d4[];
extern u8 data_ov029_022035e0[];
extern u8 data_ov029_02203680[];
extern u8 func_ov029_02200114[];
extern u8 func_ov029_02200144[];
extern u8 func_ov029_0220017c[];
extern u8 func_ov029_022003d4[];
extern u8 func_ov029_0220047c[];
extern u8 func_ov029_0220059c[];
extern u8 func_ov029_022005a0[];
extern u8 func_ov029_022005a8[];
extern u8 func_ov029_022005b4[];
extern u8 func_ov029_02200b10[];

u32 data_ov029_0220360c[4]  = {0x00040000, 0x00040028, 0xFFFC0028, 0xFFFC0000};
u32 data_ov029_0220361c[10] = {
    (u32) &data_021009dc, (u32) &data_ov029_02203680, 0x00000000, 0x00000002, (u32) &data_ov029_022035e0,
    0x00000002,           (u32) &data_ov029_022035d4, 0x00000C00, 0x00000000, (u32) &data_ov029_0220361c};
u32 data_ov029_02203644[12] = {(u32) &func_ov029_02200114,
                               (u32) &func_ov029_02200144,
                               (u32) &func_ov029_0220017c,
                               (u32) &func_ov029_022003d4,
                               (u32) &func_ov029_0220047c,
                               (u32) &func_ov029_0220059c,
                               (u32) &func_ov029_022005a0,
                               (u32) &func_ov029_022005a8,
                               (u32) &func_ov029_022005b4,
                               (u32) &func_ov029_02200b10,
                               0xFFFFFFF4,
                               (u32) &data_ov029_0220361c};
