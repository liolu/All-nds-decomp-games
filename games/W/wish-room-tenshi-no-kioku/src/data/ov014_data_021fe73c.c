/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov014_021fe728[];
extern u8 data_ov014_021fe730[];
extern u8 data_ov014_021fe7b8[];
extern u8 data_ov014_021fe7e4[];
extern u8 func_ov014_021fcc20[];
extern u8 func_ov014_021fcc6c[];
extern u8 func_ov014_021fcce0[];
extern u8 func_ov014_021fd214[];
extern u8 func_ov014_021fd334[];
extern u8 func_ov014_021fd9bc[];
extern u8 func_ov014_021fd9c0[];
extern u8 func_ov014_021fd9c8[];
extern u8 func_ov014_021fd9d4[];
extern u8 func_ov014_021fda00[];

u32 data_ov014_021fe73c[3]  = {(u32) &data_020fda04, (u32) &data_ov014_021fe7e4, (u32) &data_ov014_021fe728};
u32 data_ov014_021fe748[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov014_021fe7b8, 0x00000000, 0x00000002, (u32) &data_ov014_021fe730,
    0x00000002,           (u32) &data_ov014_021fe73c, 0x00000C00, 0x00000000, (u32) &data_ov014_021fe748};
u32 data_ov014_021fe770[12] = {(u32) &func_ov014_021fcc20,
                               (u32) &func_ov014_021fcc6c,
                               (u32) &func_ov014_021fcce0,
                               (u32) &func_ov014_021fd214,
                               (u32) &func_ov014_021fd334,
                               (u32) &func_ov014_021fd9bc,
                               (u32) &func_ov014_021fd9c0,
                               (u32) &func_ov014_021fd9c8,
                               (u32) &func_ov014_021fd9d4,
                               (u32) &func_ov014_021fda00,
                               0xFFFFFFF4,
                               (u32) &data_ov014_021fe748};
