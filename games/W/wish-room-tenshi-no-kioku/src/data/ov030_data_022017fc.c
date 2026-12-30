/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov030_022017e8[];
extern u8 data_ov030_022017f0[];
extern u8 data_ov030_02201888[];
extern u8 data_ov030_022018a8[];
extern u8 func_ov030_021fcc38[];
extern u8 func_ov030_021fccb8[];
extern u8 func_ov030_021fd434[];
extern u8 func_ov030_021fd464[];
extern u8 func_ov030_021fd5f8[];
extern u8 func_ov030_021fd73c[];
extern u8 func_ov030_021fd740[];
extern u8 func_ov030_021fd748[];
extern u8 func_ov030_021fd754[];
extern u8 func_ov030_021ffa30[];

u32 data_ov030_022017fc[3]  = {(u32) &data_020fda04, (u32) &data_ov030_022018a8, (u32) &data_ov030_022017e8};
u32 data_ov030_02201808[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov030_02201888, 0x00000000, 0x00000002, (u32) &data_ov030_022017f0,
    0x00000002,           (u32) &data_ov030_022017fc, 0x00000C02, 0x00000000, (u32) &data_ov030_02201808};
u32 data_ov030_02201830[12] = {(u32) &func_ov030_021fcc38,
                               (u32) &func_ov030_021fccb8,
                               (u32) &func_ov030_021fd434,
                               (u32) &func_ov030_021fd464,
                               (u32) &func_ov030_021fd5f8,
                               (u32) &func_ov030_021fd73c,
                               (u32) &func_ov030_021fd740,
                               (u32) &func_ov030_021fd748,
                               (u32) &func_ov030_021fd754,
                               (u32) &func_ov030_021ffa30,
                               0xFFFFFFF4,
                               (u32) &data_ov030_02201808};
