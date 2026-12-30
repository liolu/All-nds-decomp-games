/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov043_021fd888[];
extern u8 data_ov043_021fd890[];
extern u8 data_ov043_021fd978[];
extern u8 data_ov043_021fd9a0[];
extern u8 data_ov043_021fd9b0[];
extern u8 data_ov043_021fd9d0[];
extern u8 func_ov043_021fcc14[];
extern u8 func_ov043_021fcc3c[];
extern u8 func_ov043_021fcc88[];
extern u8 func_ov043_021fd0ac[];
extern u8 func_ov043_021fd148[];
extern u8 func_ov043_021fd490[];
extern u8 func_ov043_021fd494[];
extern u8 func_ov043_021fd4ac[];
extern u8 func_ov043_021fd4b8[];
extern u8 func_ov043_021fd518[];
extern u8 func_ov043_021fd51c[];
extern u8 func_ov043_021fd73c[];
extern u8 func_ov043_021fd740[];
extern u8 func_ov043_021fd75c[];
extern u8 func_ov043_021fd764[];
extern u8 func_ov043_021fd76c[];
extern u8 func_ov043_021fd780[];

u32 data_ov043_021fd8a0[2]  = {(u32) &data_020fda14, (u32) &data_ov043_021fd9b0};
u32 data_ov043_021fd8a8[3]  = {(u32) &data_020fda04, (u32) &data_ov043_021fd978, (u32) &data_ov043_021fd890};
u32 data_ov043_021fd8b4[5]  = {(u32) &data_020fda04, (u32) &data_ov043_021fd9d0, (u32) &data_ov043_021fd8a0, 0x00000000,
                               (u32) &data_ov043_021fd888};
u32 data_ov043_021fd8c8[6]  = {(u32) &func_ov043_021fd780, (u32) &func_ov043_021fd76c, 0x00000000, 0x00000000,
                               (u32) &func_ov043_021fd764, (u32) &func_ov043_021fd75c};
u32 data_ov043_021fd8e0[12] = {(u32) &data_020fd9f4,
                               (u32) &data_ov043_021fd9a0,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov043_021fd8a8,
                               0x00000002,
                               (u32) &data_ov043_021fd8b4,
                               0x00000C00,
                               (u32) &data_ov043_021fd888,
                               0x0002A800,
                               0x00000000,
                               (u32) &data_ov043_021fd8e0};
u32 data_ov043_021fd910[15] = {(u32) &func_ov043_021fcc14, (u32) &func_ov043_021fcc3c,
                               (u32) &func_ov043_021fcc88, (u32) &func_ov043_021fd0ac,
                               (u32) &func_ov043_021fd148, (u32) &func_ov043_021fd490,
                               (u32) &func_ov043_021fd494, (u32) &func_ov043_021fd4ac,
                               (u32) &func_ov043_021fd4b8, (u32) &func_ov043_021fd51c,
                               (u32) &func_ov043_021fd518, (u32) &func_ov043_021fd73c,
                               (u32) &func_ov043_021fd740, 0xFFFFFFF4,
                               (u32) &data_ov043_021fd8e0};
