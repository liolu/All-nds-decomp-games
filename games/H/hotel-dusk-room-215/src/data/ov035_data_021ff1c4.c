/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov035_021ff1b0[];
extern u8 data_ov035_021ff1b8[];
extern u8 data_ov035_021ff274[];
extern u8 data_ov035_021ff294[];
extern u8 func_ov035_021fcb8c[];
extern u8 func_ov035_021fcbb8[];
extern u8 func_ov035_021fcc30[];
extern u8 func_ov035_021fcf1c[];
extern u8 func_ov035_021fd068[];
extern u8 func_ov035_021fd1a8[];
extern u8 func_ov035_021fd1ac[];
extern u8 func_ov035_021fd1fc[];
extern u8 func_ov035_021fd204[];
extern u8 func_ov035_021fd210[];

u32 data_ov035_021ff1c4[3]  = {(u32) &data_020fd500, (u32) &data_ov035_021ff294, (u32) &data_ov035_021ff1b0};
u32 data_ov035_021ff1d0[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov035_021ff274, 0x00000000, 0x00000002, (u32) &data_ov035_021ff1b8,
    0x00000002,           (u32) &data_ov035_021ff1c4, 0x00000C00, 0x00000000, (u32) &data_ov035_021ff1d0};
u32 data_ov035_021ff1f8[12] = {(u32) &func_ov035_021fcb8c,
                               (u32) &func_ov035_021fcbb8,
                               (u32) &func_ov035_021fcc30,
                               (u32) &func_ov035_021fcf1c,
                               (u32) &func_ov035_021fd068,
                               (u32) &func_ov035_021fd1a8,
                               (u32) &func_ov035_021fd1fc,
                               (u32) &func_ov035_021fd204,
                               (u32) &func_ov035_021fd210,
                               (u32) &func_ov035_021fd1ac,
                               0xFFFFFFF4,
                               (u32) &data_ov035_021ff1d0};
