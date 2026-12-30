/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov001_021ff2a0[];
extern u8 func_ov001_021fd698[];
extern u8 func_ov001_021fd6dc[];
extern u8 func_ov001_021fd794[];
extern u8 func_ov001_021fd9dc[];
extern u8 func_ov001_021fdaf4[];
extern u8 func_ov001_021fdc34[];
extern u8 func_ov001_021fdcf8[];
extern u8 func_ov001_021fdcfc[];
extern u8 func_ov001_021fdd04[];
extern u8 func_ov001_021fdd10[];

u32 data_ov001_021ff2a8[10] = {
    (u32) &data_020fd93c, (u32) &data_ov001_021ff2a0, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov001_021ff2a8};
u32 data_ov001_021ff2d0[12] = {(u32) &func_ov001_021fd698,
                               (u32) &func_ov001_021fd6dc,
                               (u32) &func_ov001_021fd794,
                               (u32) &func_ov001_021fd9dc,
                               (u32) &func_ov001_021fdaf4,
                               (u32) &func_ov001_021fdcf8,
                               (u32) &func_ov001_021fdcfc,
                               (u32) &func_ov001_021fdd04,
                               (u32) &func_ov001_021fdd10,
                               (u32) &func_ov001_021fdc34,
                               0xFFFFFFF4,
                               (u32) &data_ov001_021ff2a8};
