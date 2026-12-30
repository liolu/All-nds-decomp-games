/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov036_021fd380[];
extern u8 data_ov036_021fd388[];
extern u8 data_ov036_021fd398[];
extern u8 data_ov036_021fd440[];
extern u8 func_ov036_021fcc50[];
extern u8 func_ov036_021fcc78[];
extern u8 func_ov036_021fcca8[];
extern u8 func_ov036_021fcf18[];
extern u8 func_ov036_021fcff4[];
extern u8 func_ov036_021fd0ec[];
extern u8 func_ov036_021fd24c[];
extern u8 func_ov036_021fd250[];
extern u8 func_ov036_021fd258[];
extern u8 func_ov036_021fd264[];

u32 data_ov036_021fd3a4[3]  = {(u32) &data_020fda04, (u32) &data_ov036_021fd440, (u32) &data_ov036_021fd388};
u32 data_ov036_021fd3b0[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov036_021fd380, 0x00000000, 0x00000002, (u32) &data_ov036_021fd398,
    0x00000002,           (u32) &data_ov036_021fd3a4, 0x00000C00, 0x00000000, (u32) &data_ov036_021fd3b0};
u32 data_ov036_021fd3d8[12] = {(u32) &func_ov036_021fcc50,
                               (u32) &func_ov036_021fcc78,
                               (u32) &func_ov036_021fcca8,
                               (u32) &func_ov036_021fcf18,
                               (u32) &func_ov036_021fcff4,
                               (u32) &func_ov036_021fd24c,
                               (u32) &func_ov036_021fd250,
                               (u32) &func_ov036_021fd258,
                               (u32) &func_ov036_021fd264,
                               (u32) &func_ov036_021fd0ec,
                               0xFFFFFFF4,
                               (u32) &data_ov036_021fd3b0};
