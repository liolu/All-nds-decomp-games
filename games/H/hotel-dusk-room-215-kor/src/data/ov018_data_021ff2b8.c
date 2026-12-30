/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov018_021ff2a8[];
extern u8 func_ov018_021fd680[];
extern u8 func_ov018_021fd6ac[];
extern u8 func_ov018_021fd704[];
extern u8 func_ov018_021fd99c[];
extern u8 func_ov018_021fdac4[];
extern u8 func_ov018_021fdbe0[];
extern u8 func_ov018_021fdbe4[];
extern u8 func_ov018_021fdc3c[];
extern u8 func_ov018_021fdc44[];
extern u8 func_ov018_021fdc50[];

u32 data_ov018_021ff2b8[10] = {
    (u32) &data_020fd93c, (u32) &data_ov018_021ff2a8, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov018_021ff2b8};
u32 data_ov018_021ff2e0[12] = {(u32) &func_ov018_021fd680,
                               (u32) &func_ov018_021fd6ac,
                               (u32) &func_ov018_021fd704,
                               (u32) &func_ov018_021fd99c,
                               (u32) &func_ov018_021fdac4,
                               (u32) &func_ov018_021fdbe0,
                               (u32) &func_ov018_021fdc3c,
                               (u32) &func_ov018_021fdc44,
                               (u32) &func_ov018_021fdc50,
                               (u32) &func_ov018_021fdbe4,
                               0xFFFFFFF4,
                               (u32) &data_ov018_021ff2b8};
