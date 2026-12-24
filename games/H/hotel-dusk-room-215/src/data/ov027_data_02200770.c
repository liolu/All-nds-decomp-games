/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov027_02200760[];
extern u8 data_ov027_02200768[];
extern u8 data_ov027_02200848[];
extern u8 data_ov027_02200854[];
extern u8 data_ov027_02200870[];
extern u8 data_ov027_022008c0[];
extern u8 func_ov027_021fcbac[];
extern u8 func_ov027_021fcbec[];
extern u8 func_ov027_021fcfd0[];
extern u8 func_ov027_021fd0b4[];
extern u8 func_ov027_021fd23c[];
extern u8 func_ov027_021fd494[];
extern u8 func_ov027_021fd634[];
extern u8 func_ov027_021fd684[];
extern u8 func_ov027_021fd69c[];
extern u8 func_ov027_021fd6cc[];
extern u8 func_ov027_02200434[];
extern u8 func_ov027_0220056c[];
extern u8 func_ov027_02200570[];
extern u8 func_ov027_0220058c[];
extern u8 func_ov027_02200594[];
extern u8 func_ov027_0220059c[];
extern u8 func_ov027_022005b0[];

u32 data_ov027_02200770[2]  = {(u32) &data_020fd510, (u32) &data_ov027_02200870};
u32 data_ov027_02200778[3]  = {(u32) &data_020fd500, (u32) &data_ov027_022008c0, (u32) &data_ov027_02200770};
u32 data_ov027_02200784[5]  = {(u32) &data_020fd500, (u32) &data_ov027_02200854, (u32) &data_ov027_02200760, 0x00000000,
                               (u32) &data_ov027_02200768};
u32 data_ov027_02200798[6]  = {(u32) &func_ov027_022005b0, (u32) &func_ov027_0220059c, 0x00000000, 0x00000000,
                               (u32) &func_ov027_02200594, (u32) &func_ov027_0220058c};
u32 data_ov027_022007b0[12] = {(u32) &data_020fd4f0,
                               (u32) &data_ov027_02200848,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov027_02200784,
                               0x00000002,
                               (u32) &data_ov027_02200778,
                               0x00000C00,
                               (u32) &data_ov027_02200768,
                               0x0002A800,
                               0x00000000,
                               (u32) &data_ov027_022007b0};
u32 data_ov027_022007e0[15] = {(u32) &func_ov027_021fcbac, (u32) &func_ov027_021fcbec,
                               (u32) &func_ov027_021fcfd0, (u32) &func_ov027_021fd0b4,
                               (u32) &func_ov027_021fd23c, (u32) &func_ov027_021fd634,
                               (u32) &func_ov027_021fd684, (u32) &func_ov027_021fd69c,
                               (u32) &func_ov027_021fd6cc, (u32) &func_ov027_021fd494,
                               (u32) &func_ov027_02200434, (u32) &func_ov027_0220056c,
                               (u32) &func_ov027_02200570, 0xFFFFFFF4,
                               (u32) &data_ov027_022007b0};
