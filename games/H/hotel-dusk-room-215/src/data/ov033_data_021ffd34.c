/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov033_021ffd2c[];
extern u8 data_ov033_021ffdcc[];
extern u8 data_ov033_021ffde8[];
extern u8 data_ov033_021ffdf8[];
extern u8 data_ov033_021ffe08[];
extern u8 func_ov033_021fcb98[];
extern u8 func_ov033_021fcbc4[];
extern u8 func_ov033_021fcc24[];
extern u8 func_ov033_021fd098[];
extern u8 func_ov033_021fd194[];
extern u8 func_ov033_021fd2cc[];
extern u8 func_ov033_021fd2d0[];
extern u8 func_ov033_021fd320[];
extern u8 func_ov033_021fd328[];
extern u8 func_ov033_021fd334[];
extern u8 func_ov033_021ffb78[];
extern u8 func_ov033_021ffb8c[];

u32 data_ov033_021ffd34[2]  = {(u32) &data_020fd510, (u32) &data_ov033_021ffdf8};
u32 data_ov033_021ffd3c[3]  = {(u32) &data_020fd500, (u32) &data_ov033_021ffdcc, (u32) &data_ov033_021ffd34};
u32 data_ov033_021ffd48[8]  = {(u32) &data_020fd500,       (u32) &data_ov033_021ffe08, (u32) &data_ov033_021ffd2c, 0x00000000,
                               (u32) &data_ov033_021ffd2c, (u32) &func_ov033_021ffb8c, (u32) &func_ov033_021ffb78, 0x00000000};
u32 data_ov033_021ffd68[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov033_021ffde8, 0x00000000, 0x00000002, (u32) &data_ov033_021ffd3c,
    0x00000002,           (u32) &data_ov033_021ffd48, 0x00000C00, 0x00000000, (u32) &data_ov033_021ffd68};
u32 data_ov033_021ffd90[12] = {(u32) &func_ov033_021fcb98,
                               (u32) &func_ov033_021fcbc4,
                               (u32) &func_ov033_021fcc24,
                               (u32) &func_ov033_021fd098,
                               (u32) &func_ov033_021fd194,
                               (u32) &func_ov033_021fd2cc,
                               (u32) &func_ov033_021fd320,
                               (u32) &func_ov033_021fd328,
                               (u32) &func_ov033_021fd334,
                               (u32) &func_ov033_021fd2d0,
                               0xFFFFFFF4,
                               (u32) &data_ov033_021ffd68};
