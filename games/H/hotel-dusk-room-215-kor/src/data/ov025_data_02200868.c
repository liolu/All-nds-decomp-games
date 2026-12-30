/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov025_0220085c[];
extern u8 func_ov025_021fd7a4[];
extern u8 func_ov025_021fd820[];
extern u8 func_ov025_021fdd44[];
extern u8 func_ov025_021fdd98[];
extern u8 func_ov025_021fdec4[];
extern u8 func_ov025_021fe04c[];
extern u8 func_ov025_021fe1e0[];
extern u8 func_ov025_021fe1e4[];
extern u8 func_ov025_021fe1ec[];
extern u8 func_ov025_021fe1f8[];

u32 data_ov025_02200868[10] = {
    (u32) &data_020fd93c, (u32) &data_ov025_0220085c, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov025_02200868};
u32 data_ov025_02200890[12] = {(u32) &func_ov025_021fd7a4,
                               (u32) &func_ov025_021fd820,
                               (u32) &func_ov025_021fdd44,
                               (u32) &func_ov025_021fdd98,
                               (u32) &func_ov025_021fdec4,
                               (u32) &func_ov025_021fe1e0,
                               (u32) &func_ov025_021fe1e4,
                               (u32) &func_ov025_021fe1ec,
                               (u32) &func_ov025_021fe1f8,
                               (u32) &func_ov025_021fe04c,
                               0xFFFFFFF4,
                               (u32) &data_ov025_02200868};
