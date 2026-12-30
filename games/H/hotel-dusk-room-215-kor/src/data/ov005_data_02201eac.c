/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov005_02201ea0[];
extern u8 func_ov005_021fd6c0[];
extern u8 func_ov005_021fd744[];
extern u8 func_ov005_021fd7f8[];
extern u8 func_ov005_021fdb3c[];
extern u8 func_ov005_021fdd98[];
extern u8 func_ov005_021fde98[];
extern u8 func_ov005_021fde9c[];
extern u8 func_ov005_021fdf74[];
extern u8 func_ov005_021fdf7c[];
extern u8 func_ov005_021fdf88[];

u32 data_ov005_02201eac[10] = {
    (u32) &data_020fd93c, (u32) &data_ov005_02201ea0, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov005_02201eac};
u32 data_ov005_02201ed4[12] = {(u32) &func_ov005_021fd6c0,
                               (u32) &func_ov005_021fd744,
                               (u32) &func_ov005_021fd7f8,
                               (u32) &func_ov005_021fdb3c,
                               (u32) &func_ov005_021fdd98,
                               (u32) &func_ov005_021fde98,
                               (u32) &func_ov005_021fdf74,
                               (u32) &func_ov005_021fdf7c,
                               (u32) &func_ov005_021fdf88,
                               (u32) &func_ov005_021fde9c,
                               0xFFFFFFF4,
                               (u32) &data_ov005_02201eac};
