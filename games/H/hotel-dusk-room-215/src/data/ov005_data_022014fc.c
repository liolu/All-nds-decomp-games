/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov005_022014e0[];
extern u8 data_ov005_022014f0[];
extern u8 data_ov005_0220156c[];
extern u8 data_ov005_022015a4[];
extern u8 func_ov005_021fcbd4[];
extern u8 func_ov005_021fcc58[];
extern u8 func_ov005_021fcd0c[];
extern u8 func_ov005_021fd048[];
extern u8 func_ov005_021fd2a4[];
extern u8 func_ov005_021fd3a4[];
extern u8 func_ov005_021fd3a8[];
extern u8 func_ov005_021fd480[];
extern u8 func_ov005_021fd488[];
extern u8 func_ov005_021fd494[];

u32 data_ov005_022014fc[3]  = {(u32) &data_020fd500, (u32) &data_ov005_022015a4, (u32) &data_ov005_022014e0};
u32 data_ov005_02201508[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov005_0220156c, 0x00000000, 0x00000002, (u32) &data_ov005_022014f0,
    0x00000002,           (u32) &data_ov005_022014fc, 0x00000C00, 0x00000000, (u32) &data_ov005_02201508};
u32 data_ov005_02201530[12] = {(u32) &func_ov005_021fcbd4,
                               (u32) &func_ov005_021fcc58,
                               (u32) &func_ov005_021fcd0c,
                               (u32) &func_ov005_021fd048,
                               (u32) &func_ov005_021fd2a4,
                               (u32) &func_ov005_021fd3a4,
                               (u32) &func_ov005_021fd480,
                               (u32) &func_ov005_021fd488,
                               (u32) &func_ov005_021fd494,
                               (u32) &func_ov005_021fd3a8,
                               0xFFFFFFF4,
                               (u32) &data_ov005_02201508};
