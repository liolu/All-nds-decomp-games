/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov030_02201768[];
extern u8 data_ov030_02201770[];
extern u8 data_ov030_02201808[];
extern u8 data_ov030_02201828[];
extern u8 func_ov030_021fcbb8[];
extern u8 func_ov030_021fcc38[];
extern u8 func_ov030_021fd3b4[];
extern u8 func_ov030_021fd3e4[];
extern u8 func_ov030_021fd578[];
extern u8 func_ov030_021fd6bc[];
extern u8 func_ov030_021fd6c0[];
extern u8 func_ov030_021fd6c8[];
extern u8 func_ov030_021fd6d4[];
extern u8 func_ov030_021ff9b0[];

u32 data_ov030_0220177c[3]  = {(u32) &data_020fd500, (u32) &data_ov030_02201828, (u32) &data_ov030_02201768};
u32 data_ov030_02201788[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov030_02201808, 0x00000000, 0x00000002, (u32) &data_ov030_02201770,
    0x00000002,           (u32) &data_ov030_0220177c, 0x00000C02, 0x00000000, (u32) &data_ov030_02201788};
u32 data_ov030_022017b0[12] = {(u32) &func_ov030_021fcbb8,
                               (u32) &func_ov030_021fcc38,
                               (u32) &func_ov030_021fd3b4,
                               (u32) &func_ov030_021fd3e4,
                               (u32) &func_ov030_021fd578,
                               (u32) &func_ov030_021fd6bc,
                               (u32) &func_ov030_021fd6c0,
                               (u32) &func_ov030_021fd6c8,
                               (u32) &func_ov030_021fd6d4,
                               (u32) &func_ov030_021ff9b0,
                               0xFFFFFFF4,
                               (u32) &data_ov030_02201788};
