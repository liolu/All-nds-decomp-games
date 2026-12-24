/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov018_021fe7a8[];
extern u8 data_ov018_021fe7b8[];
extern u8 data_ov018_021fe840[];
extern u8 data_ov018_021fe870[];
extern u8 func_ov018_021fcb80[];
extern u8 func_ov018_021fcbac[];
extern u8 func_ov018_021fcc04[];
extern u8 func_ov018_021fce8c[];
extern u8 func_ov018_021fcfb4[];
extern u8 func_ov018_021fd0d0[];
extern u8 func_ov018_021fd0d4[];
extern u8 func_ov018_021fd12c[];
extern u8 func_ov018_021fd134[];
extern u8 func_ov018_021fd140[];

u32 data_ov018_021fe7c4[3]  = {(u32) &data_020fd500, (u32) &data_ov018_021fe870, (u32) &data_ov018_021fe7a8};
u32 data_ov018_021fe7d0[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov018_021fe840, 0x00000000, 0x00000002, (u32) &data_ov018_021fe7b8,
    0x00000002,           (u32) &data_ov018_021fe7c4, 0x00000C00, 0x00000000, (u32) &data_ov018_021fe7d0};
u32 data_ov018_021fe7f8[12] = {(u32) &func_ov018_021fcb80,
                               (u32) &func_ov018_021fcbac,
                               (u32) &func_ov018_021fcc04,
                               (u32) &func_ov018_021fce8c,
                               (u32) &func_ov018_021fcfb4,
                               (u32) &func_ov018_021fd0d0,
                               (u32) &func_ov018_021fd12c,
                               (u32) &func_ov018_021fd134,
                               (u32) &func_ov018_021fd140,
                               (u32) &func_ov018_021fd0d4,
                               0xFFFFFFF4,
                               (u32) &data_ov018_021fe7d0};
