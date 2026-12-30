/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov035_021ff2d0[];
extern u8 data_ov035_021ff2d8[];
extern u8 data_ov035_021ff394[];
extern u8 data_ov035_021ff3b4[];
extern u8 func_ov035_021fcc0c[];
extern u8 func_ov035_021fcc38[];
extern u8 func_ov035_021fccb0[];
extern u8 func_ov035_021fcf9c[];
extern u8 func_ov035_021fd0e8[];
extern u8 func_ov035_021fd238[];
extern u8 func_ov035_021fd23c[];
extern u8 func_ov035_021fd28c[];
extern u8 func_ov035_021fd294[];
extern u8 func_ov035_021fd2a0[];

u32 data_ov035_021ff2e4[3]  = {(u32) &data_020fda04, (u32) &data_ov035_021ff3b4, (u32) &data_ov035_021ff2d0};
u32 data_ov035_021ff2f0[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov035_021ff394, 0x00000000, 0x00000002, (u32) &data_ov035_021ff2d8,
    0x00000002,           (u32) &data_ov035_021ff2e4, 0x00000C00, 0x00000000, (u32) &data_ov035_021ff2f0};
u32 data_ov035_021ff318[12] = {(u32) &func_ov035_021fcc0c,
                               (u32) &func_ov035_021fcc38,
                               (u32) &func_ov035_021fccb0,
                               (u32) &func_ov035_021fcf9c,
                               (u32) &func_ov035_021fd0e8,
                               (u32) &func_ov035_021fd238,
                               (u32) &func_ov035_021fd28c,
                               (u32) &func_ov035_021fd294,
                               (u32) &func_ov035_021fd2a0,
                               (u32) &func_ov035_021fd23c,
                               0xFFFFFFF4,
                               (u32) &data_ov035_021ff2f0};
