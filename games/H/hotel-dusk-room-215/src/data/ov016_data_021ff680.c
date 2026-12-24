/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov016_021ff66c[];
extern u8 data_ov016_021ff674[];
extern u8 data_ov016_021ff6f0[];
extern u8 data_ov016_021ff6f8[];
extern u8 func_ov016_021fcb94[];
extern u8 func_ov016_021fcbd4[];
extern u8 func_ov016_021fcefc[];
extern u8 func_ov016_021fcf2c[];
extern u8 func_ov016_021fd07c[];
extern u8 func_ov016_021fd1d4[];
extern u8 func_ov016_021fd1d8[];
extern u8 func_ov016_021fd42c[];
extern u8 func_ov016_021fd434[];
extern u8 func_ov016_021fd440[];

u32 data_ov016_021ff680[3]  = {(u32) &data_020fd500, (u32) &data_ov016_021ff6f8, (u32) &data_ov016_021ff66c};
u32 data_ov016_021ff68c[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov016_021ff6f0, 0x00000000, 0x00000002, (u32) &data_ov016_021ff680,
    0x00000002,           (u32) &data_ov016_021ff674, 0x00000C00, 0x00000000, (u32) &data_ov016_021ff68c};
u32 data_ov016_021ff6b4[12] = {(u32) &func_ov016_021fcb94,
                               (u32) &func_ov016_021fcbd4,
                               (u32) &func_ov016_021fcefc,
                               (u32) &func_ov016_021fcf2c,
                               (u32) &func_ov016_021fd07c,
                               (u32) &func_ov016_021fd1d4,
                               (u32) &func_ov016_021fd42c,
                               (u32) &func_ov016_021fd434,
                               (u32) &func_ov016_021fd440,
                               (u32) &func_ov016_021fd1d8,
                               0xFFFFFFF4,
                               (u32) &data_ov016_021ff68c};
