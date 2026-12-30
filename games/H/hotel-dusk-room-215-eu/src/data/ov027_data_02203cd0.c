/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov027_02203cc0[];
extern u8 data_ov027_02203cc8[];
extern u8 data_ov027_02203da8[];
extern u8 data_ov027_02203db4[];
extern u8 data_ov027_02203dd0[];
extern u8 data_ov027_02203e20[];
extern u8 func_ov027_022000ec[];
extern u8 func_ov027_0220012c[];
extern u8 func_ov027_02200518[];
extern u8 func_ov027_022005fc[];
extern u8 func_ov027_02200784[];
extern u8 func_ov027_022009fc[];
extern u8 func_ov027_02200b9c[];
extern u8 func_ov027_02200bec[];
extern u8 func_ov027_02200c04[];
extern u8 func_ov027_02200c34[];
extern u8 func_ov027_0220399c[];
extern u8 func_ov027_02203ad4[];
extern u8 func_ov027_02203ad8[];
extern u8 func_ov027_02203af4[];
extern u8 func_ov027_02203afc[];
extern u8 func_ov027_02203b04[];
extern u8 func_ov027_02203b18[];

u32 data_ov027_02203cd0[2]  = {(u32) &data_021009fc, (u32) &data_ov027_02203dd0};
u32 data_ov027_02203cd8[3]  = {(u32) &data_021009ec, (u32) &data_ov027_02203e20, (u32) &data_ov027_02203cd0};
u32 data_ov027_02203ce4[5]  = {(u32) &data_021009ec, (u32) &data_ov027_02203db4, (u32) &data_ov027_02203cc0, 0x00000000,
                               (u32) &data_ov027_02203cc8};
u32 data_ov027_02203cf8[6]  = {(u32) &func_ov027_02203b18, (u32) &func_ov027_02203b04, 0x00000000, 0x00000000,
                               (u32) &func_ov027_02203afc, (u32) &func_ov027_02203af4};
u32 data_ov027_02203d10[12] = {(u32) &data_021009dc,
                               (u32) &data_ov027_02203da8,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov027_02203ce4,
                               0x00000002,
                               (u32) &data_ov027_02203cd8,
                               0x00000C00,
                               (u32) &data_ov027_02203cc8,
                               0x0002A800,
                               0x00000000,
                               (u32) &data_ov027_02203d10};
u32 data_ov027_02203d40[15] = {(u32) &func_ov027_022000ec, (u32) &func_ov027_0220012c,
                               (u32) &func_ov027_02200518, (u32) &func_ov027_022005fc,
                               (u32) &func_ov027_02200784, (u32) &func_ov027_02200b9c,
                               (u32) &func_ov027_02200bec, (u32) &func_ov027_02200c04,
                               (u32) &func_ov027_02200c34, (u32) &func_ov027_022009fc,
                               (u32) &func_ov027_0220399c, (u32) &func_ov027_02203ad4,
                               (u32) &func_ov027_02203ad8, 0xFFFFFFF4,
                               (u32) &data_ov027_02203d10};
