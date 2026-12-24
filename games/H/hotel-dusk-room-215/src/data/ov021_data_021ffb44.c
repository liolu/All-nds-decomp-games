/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov021_021ffae0[];
extern u8 data_ov021_021ffae4[];
extern u8 data_ov021_021ffaec[];
extern u8 data_ov021_021ffaf4[];
extern u8 data_ov021_021ffafc[];
extern u8 data_ov021_021ffb04[];
extern u8 data_ov021_021ffb0c[];
extern u8 data_ov021_021ffb14[];
extern u8 data_ov021_021ffb1c[];
extern u8 data_ov021_021ffb24[];
extern u8 data_ov021_021ffb2c[];
extern u8 data_ov021_021ffb3c[];
extern u8 data_ov021_021ffc44[];
extern u8 data_ov021_021ffc4c[];
extern u8 data_ov021_021ffc68[];
extern u8 data_ov021_021ffca8[];
extern u8 data_ov021_021ffcb8[];
extern u8 func_ov021_021fcbb4[];
extern u8 func_ov021_021fcbfc[];
extern u8 func_ov021_021fcc8c[];
extern u8 func_ov021_021fd204[];
extern u8 func_ov021_021fd35c[];
extern u8 func_ov021_021fd52c[];
extern u8 func_ov021_021fd530[];
extern u8 func_ov021_021fd5d4[];
extern u8 func_ov021_021fd5ec[];
extern u8 func_ov021_021fd5f8[];
extern u8 func_ov021_021ff990[];
extern u8 func_ov021_021ff994[];
extern u8 func_ov021_021ff9b0[];
extern u8 func_ov021_021ff9b8[];
extern u8 func_ov021_021ff9c0[];
extern u8 func_ov021_021ff9d4[];

u32 data_ov021_021ffb44[2]  = {(u32) &data_020fd510, (u32) &data_ov021_021ffc68};
u32 data_ov021_021ffb4c[3]  = {(u32) &data_020fd500, (u32) &data_ov021_021ffc4c, (u32) &data_ov021_021ffb2c};
u32 data_ov021_021ffb58[5]  = {(u32) &data_020fd500, (u32) &data_ov021_021ffca8, (u32) &data_ov021_021ffb3c, 0x00000000,
                               (u32) &data_ov021_021ffb44};
u32 data_ov021_021ffb6c[6]  = {(u32) &func_ov021_021ff9d4, (u32) &func_ov021_021ff9c0, 0x00000000, 0x00000000,
                               (u32) &func_ov021_021ff9b8, (u32) &func_ov021_021ff9b0};
u32 data_ov021_021ffb84[10] = {(u32) &data_020fd4f0,
                               (u32) &data_ov021_021ffcb8,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov021_021ffb4c,
                               0x00000002,
                               (u32) &data_ov021_021ffb58,
                               0x00000C00,
                               (u32) &data_ov021_021ffb44,
                               0x0002A800};
u32 data_ov021_021ffbac[13] = {(u32) &data_ov021_021ffb0c, (u32) &data_ov021_021ffb14, (u32) &data_ov021_021ffae0,
                               (u32) &data_ov021_021ffaec, (u32) &data_ov021_021ffb04, (u32) &data_ov021_021ffc44,
                               (u32) &data_ov021_021ffb24, (u32) &data_ov021_021ffae4, (u32) &data_ov021_021ffaf4,
                               (u32) &data_ov021_021ffafc, (u32) &data_ov021_021ffb1c, 0x00000000,
                               (u32) &data_ov021_021ffb84};
u32 data_ov021_021ffbe0[14] = {(u32) &func_ov021_021fcbb4,
                               (u32) &func_ov021_021fcbfc,
                               (u32) &func_ov021_021fcc8c,
                               (u32) &func_ov021_021fd204,
                               (u32) &func_ov021_021fd35c,
                               (u32) &func_ov021_021fd52c,
                               (u32) &func_ov021_021fd5d4,
                               (u32) &func_ov021_021fd5ec,
                               (u32) &func_ov021_021fd5f8,
                               (u32) &func_ov021_021fd530,
                               (u32) &func_ov021_021ff990,
                               (u32) &func_ov021_021ff994,
                               0xFFFFFFF4,
                               (u32) &data_ov021_021ffb84};
