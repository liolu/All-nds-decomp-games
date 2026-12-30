/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov023_022018f0[];
extern u8 func_ov023_021fd690[];
extern u8 func_ov023_021fd6cc[];
extern u8 func_ov023_021fda4c[];
extern u8 func_ov023_021fda7c[];
extern u8 func_ov023_021fdc1c[];
extern u8 func_ov023_021fdd8c[];
extern u8 func_ov023_021fdd90[];
extern u8 func_ov023_021fdf04[];
extern u8 func_ov023_021fdf0c[];
extern u8 func_ov023_021fdf18[];

u32 data_ov023_02201900[10] = {
    (u32) &data_020fd93c, (u32) &data_ov023_022018f0, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov023_02201900};
u32 data_ov023_02201928[12] = {(u32) &func_ov023_021fd690,
                               (u32) &func_ov023_021fd6cc,
                               (u32) &func_ov023_021fda4c,
                               (u32) &func_ov023_021fda7c,
                               (u32) &func_ov023_021fdc1c,
                               (u32) &func_ov023_021fdd8c,
                               (u32) &func_ov023_021fdf04,
                               (u32) &func_ov023_021fdf0c,
                               (u32) &func_ov023_021fdf18,
                               (u32) &func_ov023_021fdd90,
                               0xFFFFFFF4,
                               (u32) &data_ov023_02201900};
