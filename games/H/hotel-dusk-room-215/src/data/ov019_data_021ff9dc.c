/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov019_021ff9c0[];
extern u8 data_ov019_021ff9d0[];
extern u8 data_ov019_021ffae8[];
extern u8 data_ov019_021ffaf8[];
extern u8 func_ov019_021fcb80[];
extern u8 func_ov019_021fcbac[];
extern u8 func_ov019_021fcc2c[];
extern u8 func_ov019_021fcf2c[];
extern u8 func_ov019_021fd074[];
extern u8 func_ov019_021fd190[];
extern u8 func_ov019_021fd194[];
extern u8 func_ov019_021fd1ec[];
extern u8 func_ov019_021fd1f4[];
extern u8 func_ov019_021fd20c[];

u32 data_ov019_021ff9dc[3]  = {(u32) &data_020fd500, (u32) &data_ov019_021ffae8, (u32) &data_ov019_021ff9c0};
u32 data_ov019_021ff9e8[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov019_021ffaf8, 0x00000000, 0x00000002, (u32) &data_ov019_021ff9d0,
    0x00000002,           (u32) &data_ov019_021ff9dc, 0x00000C00, 0x00000000, (u32) &data_ov019_021ff9e8};
u32 data_ov019_021ffa10[12] = {(u32) &func_ov019_021fcb80,
                               (u32) &func_ov019_021fcbac,
                               (u32) &func_ov019_021fcc2c,
                               (u32) &func_ov019_021fcf2c,
                               (u32) &func_ov019_021fd074,
                               (u32) &func_ov019_021fd190,
                               (u32) &func_ov019_021fd1ec,
                               (u32) &func_ov019_021fd1f4,
                               (u32) &func_ov019_021fd20c,
                               (u32) &func_ov019_021fd194,
                               0xFFFFFFF4,
                               (u32) &data_ov019_021ff9e8};
