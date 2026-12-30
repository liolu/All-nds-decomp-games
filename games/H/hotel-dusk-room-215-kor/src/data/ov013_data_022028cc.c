/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov013_022028b8[];
extern u8 func_ov013_021fd6ec[];
extern u8 func_ov013_021fd720[];
extern u8 func_ov013_021fd8cc[];
extern u8 func_ov013_021fdae4[];
extern u8 func_ov013_021fdc30[];
extern u8 func_ov013_021fddf8[];
extern u8 func_ov013_021fddfc[];
extern u8 func_ov013_021fdec0[];
extern u8 func_ov013_021fdec8[];
extern u8 func_ov013_021fded4[];

u32 data_ov013_022028cc[10] = {
    (u32) &data_020fd93c, (u32) &data_ov013_022028b8, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov013_022028cc};
u32 data_ov013_022028f4[12] = {(u32) &func_ov013_021fd6ec,
                               (u32) &func_ov013_021fd720,
                               (u32) &func_ov013_021fd8cc,
                               (u32) &func_ov013_021fdae4,
                               (u32) &func_ov013_021fdc30,
                               (u32) &func_ov013_021fddf8,
                               (u32) &func_ov013_021fdec0,
                               (u32) &func_ov013_021fdec8,
                               (u32) &func_ov013_021fded4,
                               (u32) &func_ov013_021fddfc,
                               0xFFFFFFF4,
                               (u32) &data_ov013_022028cc};
