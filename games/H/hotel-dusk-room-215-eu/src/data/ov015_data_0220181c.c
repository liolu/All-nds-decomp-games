/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov015_0220180c[];
extern u8 data_ov015_02201814[];
extern u8 data_ov015_02201908[];
extern u8 data_ov015_02201934[];
extern u8 data_ov015_02201944[];
extern u8 data_ov015_02201954[];
extern u8 func_ov015_022000d4[];
extern u8 func_ov015_022000fc[];
extern u8 func_ov015_0220013c[];
extern u8 func_ov015_022003b8[];
extern u8 func_ov015_02200468[];
extern u8 func_ov015_022005b8[];
extern u8 func_ov015_022005bc[];
extern u8 func_ov015_022005d4[];
extern u8 func_ov015_022005e0[];
extern u8 func_ov015_02200ef0[];
extern u8 func_ov015_0220163c[];
extern u8 func_ov015_02201640[];
extern u8 func_ov015_0220165c[];
extern u8 func_ov015_02201664[];
extern u8 func_ov015_0220166c[];
extern u8 func_ov015_02201680[];

u32 data_ov015_0220181c[2]  = {(u32) &data_021009fc, (u32) &data_ov015_02201934};
u32 data_ov015_02201824[3]  = {(u32) &data_021009ec, (u32) &data_ov015_02201944, (u32) &data_ov015_0220180c};
u32 data_ov015_02201830[5]  = {(u32) &data_021009ec, (u32) &data_ov015_02201908, (u32) &data_ov015_0220181c, 0x00000000,
                               (u32) &data_ov015_02201814};
u32 data_ov015_02201844[6]  = {(u32) &func_ov015_02201680, (u32) &func_ov015_0220166c, 0x00000000, 0x00000000,
                               (u32) &func_ov015_02201664, (u32) &func_ov015_0220165c};
u32 data_ov015_0220185c[12] = {(u32) &data_021009dc,
                               (u32) &data_ov015_02201954,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov015_02201830,
                               0x00000002,
                               (u32) &data_ov015_02201824,
                               0x00000C00,
                               (u32) &data_ov015_02201814,
                               0x0002A800,
                               0x00000000,
                               (u32) &data_ov015_0220185c};
u32 data_ov015_0220188c[14] = {(u32) &func_ov015_022000d4,
                               (u32) &func_ov015_022000fc,
                               (u32) &func_ov015_0220013c,
                               (u32) &func_ov015_022003b8,
                               (u32) &func_ov015_02200468,
                               (u32) &func_ov015_022005b8,
                               (u32) &func_ov015_022005bc,
                               (u32) &func_ov015_022005d4,
                               (u32) &func_ov015_022005e0,
                               (u32) &func_ov015_02200ef0,
                               (u32) &func_ov015_0220163c,
                               (u32) &func_ov015_02201640,
                               0xFFFFFFF4,
                               (u32) &data_ov015_0220185c};
