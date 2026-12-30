/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov014_02201be8[];
extern u8 data_ov014_02201bf0[];
extern u8 data_ov014_02201c78[];
extern u8 data_ov014_02201ca4[];
extern u8 func_ov014_022000e0[];
extern u8 func_ov014_0220012c[];
extern u8 func_ov014_022001a0[];
extern u8 func_ov014_022006d4[];
extern u8 func_ov014_022007f4[];
extern u8 func_ov014_02200e7c[];
extern u8 func_ov014_02200e80[];
extern u8 func_ov014_02200e88[];
extern u8 func_ov014_02200e94[];
extern u8 func_ov014_02200ec0[];

u32 data_ov014_02201bfc[3]  = {(u32) &data_021009ec, (u32) &data_ov014_02201ca4, (u32) &data_ov014_02201be8};
u32 data_ov014_02201c08[10] = {
    (u32) &data_021009dc, (u32) &data_ov014_02201c78, 0x00000000, 0x00000002, (u32) &data_ov014_02201bf0,
    0x00000002,           (u32) &data_ov014_02201bfc, 0x00000C00, 0x00000000, (u32) &data_ov014_02201c08};
u32 data_ov014_02201c30[12] = {(u32) &func_ov014_022000e0,
                               (u32) &func_ov014_0220012c,
                               (u32) &func_ov014_022001a0,
                               (u32) &func_ov014_022006d4,
                               (u32) &func_ov014_022007f4,
                               (u32) &func_ov014_02200e7c,
                               (u32) &func_ov014_02200e80,
                               (u32) &func_ov014_02200e88,
                               (u32) &func_ov014_02200e94,
                               (u32) &func_ov014_02200ec0,
                               0xFFFFFFF4,
                               (u32) &data_ov014_02201c08};
