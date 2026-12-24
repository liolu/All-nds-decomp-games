/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov034_022058c4[];
extern u8 data_ov034_022058d4[];
extern u8 data_ov034_0220597c[];
extern u8 data_ov034_0220598c[];
extern u8 data_ov034_0220599c[];
extern u8 data_ov034_022059ac[];
extern u8 data_ov034_022059dc[];
extern u8 data_ov034_022059ec[];
extern u8 data_ov034_022059fc[];
extern u8 data_ov034_02205a0c[];
extern u8 data_ov034_02205a1c[];
extern u8 data_ov034_02205a2c[];
extern u8 func_ov034_021fcbc8[];
extern u8 func_ov034_021fcc58[];
extern u8 func_ov034_021fcd3c[];
extern u8 func_ov034_021fcfd8[];
extern u8 func_ov034_021fd160[];
extern u8 func_ov034_021fd290[];
extern u8 func_ov034_021fd294[];
extern u8 func_ov034_021fd3cc[];
extern u8 func_ov034_021fd3d4[];
extern u8 func_ov034_021fd3e0[];

u32 data_ov034_022058e0[3] = {(u32) &data_020fd500, (u32) &data_ov034_02205a1c, (u32) &data_ov034_022058c4};
u32 data_ov034_022058ec[8] = {
    (u32) &data_020fd4f0, (u32) &data_ov034_02205a2c, 0x00000000, 0x00000002, (u32) &data_ov034_022058d4,
    0x00000002,           (u32) &data_ov034_022058e0, 0x00000C00};
u32 data_ov034_0220590c[10] = {(u32) &data_ov034_0220597c, (u32) &data_ov034_0220598c, (u32) &data_ov034_0220599c,
                               (u32) &data_ov034_022059ac, (u32) &data_ov034_022059dc, (u32) &data_ov034_022059ec,
                               (u32) &data_ov034_022059fc, (u32) &data_ov034_02205a0c, 0x00000000,
                               (u32) &data_ov034_022058ec};
u32 data_ov034_02205934[12] = {(u32) &func_ov034_021fcbc8,
                               (u32) &func_ov034_021fcc58,
                               (u32) &func_ov034_021fcd3c,
                               (u32) &func_ov034_021fcfd8,
                               (u32) &func_ov034_021fd160,
                               (u32) &func_ov034_021fd290,
                               (u32) &func_ov034_021fd3cc,
                               (u32) &func_ov034_021fd3d4,
                               (u32) &func_ov034_021fd3e0,
                               (u32) &func_ov034_021fd294,
                               0xFFFFFFF4,
                               (u32) &data_ov034_022058ec};
