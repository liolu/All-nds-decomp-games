/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov005_02201560[];
extern u8 data_ov005_02201570[];
extern u8 data_ov005_022015ec[];
extern u8 data_ov005_02201624[];
extern u8 func_ov005_021fcc54[];
extern u8 func_ov005_021fccd8[];
extern u8 func_ov005_021fcd8c[];
extern u8 func_ov005_021fd0c8[];
extern u8 func_ov005_021fd324[];
extern u8 func_ov005_021fd424[];
extern u8 func_ov005_021fd428[];
extern u8 func_ov005_021fd500[];
extern u8 func_ov005_021fd508[];
extern u8 func_ov005_021fd514[];

u32 data_ov005_0220157c[3]  = {(u32) &data_020fda04, (u32) &data_ov005_02201624, (u32) &data_ov005_02201560};
u32 data_ov005_02201588[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov005_022015ec, 0x00000000, 0x00000002, (u32) &data_ov005_02201570,
    0x00000002,           (u32) &data_ov005_0220157c, 0x00000C00, 0x00000000, (u32) &data_ov005_02201588};
u32 data_ov005_022015b0[12] = {(u32) &func_ov005_021fcc54,
                               (u32) &func_ov005_021fccd8,
                               (u32) &func_ov005_021fcd8c,
                               (u32) &func_ov005_021fd0c8,
                               (u32) &func_ov005_021fd324,
                               (u32) &func_ov005_021fd424,
                               (u32) &func_ov005_021fd500,
                               (u32) &func_ov005_021fd508,
                               (u32) &func_ov005_021fd514,
                               (u32) &func_ov005_021fd428,
                               0xFFFFFFF4,
                               (u32) &data_ov005_02201588};
