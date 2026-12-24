/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov015_021fe2cc[];
extern u8 data_ov015_021fe2d4[];
extern u8 data_ov015_021fe3c8[];
extern u8 data_ov015_021fe3f4[];
extern u8 data_ov015_021fe404[];
extern u8 data_ov015_021fe414[];
extern u8 func_ov015_021fcb94[];
extern u8 func_ov015_021fcbbc[];
extern u8 func_ov015_021fcbfc[];
extern u8 func_ov015_021fce70[];
extern u8 func_ov015_021fcf20[];
extern u8 func_ov015_021fd070[];
extern u8 func_ov015_021fd074[];
extern u8 func_ov015_021fd08c[];
extern u8 func_ov015_021fd098[];
extern u8 func_ov015_021fd9a8[];
extern u8 func_ov015_021fe0f4[];
extern u8 func_ov015_021fe0f8[];
extern u8 func_ov015_021fe114[];
extern u8 func_ov015_021fe11c[];
extern u8 func_ov015_021fe124[];
extern u8 func_ov015_021fe138[];

u32 data_ov015_021fe2dc[2]  = {(u32) &data_020fd510, (u32) &data_ov015_021fe3f4};
u32 data_ov015_021fe2e4[3]  = {(u32) &data_020fd500, (u32) &data_ov015_021fe404, (u32) &data_ov015_021fe2cc};
u32 data_ov015_021fe2f0[5]  = {(u32) &data_020fd500, (u32) &data_ov015_021fe3c8, (u32) &data_ov015_021fe2dc, 0x00000000,
                               (u32) &data_ov015_021fe2d4};
u32 data_ov015_021fe304[6]  = {(u32) &func_ov015_021fe138, (u32) &func_ov015_021fe124, 0x00000000, 0x00000000,
                               (u32) &func_ov015_021fe11c, (u32) &func_ov015_021fe114};
u32 data_ov015_021fe31c[12] = {(u32) &data_020fd4f0,
                               (u32) &data_ov015_021fe414,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov015_021fe2f0,
                               0x00000002,
                               (u32) &data_ov015_021fe2e4,
                               0x00000C00,
                               (u32) &data_ov015_021fe2d4,
                               0x0002A800,
                               0x00000000,
                               (u32) &data_ov015_021fe31c};
u32 data_ov015_021fe34c[14] = {(u32) &func_ov015_021fcb94,
                               (u32) &func_ov015_021fcbbc,
                               (u32) &func_ov015_021fcbfc,
                               (u32) &func_ov015_021fce70,
                               (u32) &func_ov015_021fcf20,
                               (u32) &func_ov015_021fd070,
                               (u32) &func_ov015_021fd074,
                               (u32) &func_ov015_021fd08c,
                               (u32) &func_ov015_021fd098,
                               (u32) &func_ov015_021fd9a8,
                               (u32) &func_ov015_021fe0f4,
                               (u32) &func_ov015_021fe0f8,
                               0xFFFFFFF4,
                               (u32) &data_ov015_021fe31c};
