/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov032_02201ba0[];
extern u8 data_ov032_02201ba8[];
extern u8 data_ov032_02201c84[];
extern u8 data_ov032_02201c8c[];
extern u8 data_ov032_02201ca8[];
extern u8 data_ov032_02201cc8[];
extern u8 func_ov032_022000d4[];
extern u8 func_ov032_022000fc[];
extern u8 func_ov032_022003e8[];
extern u8 func_ov032_022004fc[];
extern u8 func_ov032_022005f0[];
extern u8 func_ov032_02200918[];
extern u8 func_ov032_0220091c[];
extern u8 func_ov032_02200934[];
extern u8 func_ov032_02200940[];
extern u8 func_ov032_022009a0[];
extern u8 func_ov032_022009a4[];
extern u8 func_ov032_02200cfc[];
extern u8 func_ov032_02201a68[];
extern u8 func_ov032_02201a70[];
extern u8 func_ov032_02201a78[];
extern u8 func_ov032_02201a8c[];

u32 data_ov032_02201bb0[2]  = {(u32) &data_021009fc, (u32) &data_ov032_02201ca8};
u32 data_ov032_02201bb8[3]  = {(u32) &data_021009ec, (u32) &data_ov032_02201cc8, (u32) &data_ov032_02201bb0};
u32 data_ov032_02201bc4[5]  = {(u32) &data_021009ec, (u32) &data_ov032_02201c8c, (u32) &data_ov032_02201ba8, 0x00000000,
                               (u32) &data_ov032_02201ba0};
u32 data_ov032_02201bd8[6]  = {(u32) &func_ov032_02201a8c, (u32) &func_ov032_02201a78, 0x00000000, 0x00000000,
                               (u32) &func_ov032_02201a70, (u32) &func_ov032_02201a68};
u32 data_ov032_02201bf0[12] = {(u32) &data_021009dc,
                               (u32) &data_ov032_02201c84,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov032_02201bc4,
                               0x00000002,
                               (u32) &data_ov032_02201bb8,
                               0x00000C02,
                               (u32) &data_ov032_02201ba0,
                               0x0002A802,
                               0x00000000,
                               (u32) &data_ov032_02201bf0};
u32 data_ov032_02201c20[14] = {(u32) &func_ov032_022000d4,
                               (u32) &func_ov032_022000fc,
                               (u32) &func_ov032_022003e8,
                               (u32) &func_ov032_022004fc,
                               (u32) &func_ov032_022005f0,
                               (u32) &func_ov032_02200918,
                               (u32) &func_ov032_0220091c,
                               (u32) &func_ov032_02200934,
                               (u32) &func_ov032_02200940,
                               (u32) &func_ov032_02200cfc,
                               (u32) &func_ov032_022009a0,
                               (u32) &func_ov032_022009a4,
                               0xFFFFFFF4,
                               (u32) &data_ov032_02201bf0};
