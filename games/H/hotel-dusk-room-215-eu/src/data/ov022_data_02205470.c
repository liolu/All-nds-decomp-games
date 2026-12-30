/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov022_0220545c[];
extern u8 data_ov022_02205464[];
extern u8 data_ov022_022054e0[];
extern u8 data_ov022_022054ec[];
extern u8 func_ov022_022000cc[];
extern u8 func_ov022_02200104[];
extern u8 func_ov022_02200188[];
extern u8 func_ov022_02200484[];
extern u8 func_ov022_02200634[];
extern u8 func_ov022_022007c0[];
extern u8 func_ov022_022007c4[];
extern u8 func_ov022_02200890[];
extern u8 func_ov022_02200898[];
extern u8 func_ov022_022008a4[];

u32 data_ov022_02205470[3]  = {(u32) &data_021009ec, (u32) &data_ov022_022054e0, (u32) &data_ov022_0220545c};
u32 data_ov022_0220547c[10] = {
    (u32) &data_021009dc, (u32) &data_ov022_022054ec, 0x00000000, 0x00000002, (u32) &data_ov022_02205470,
    0x00000002,           (u32) &data_ov022_02205464, 0x00000C00, 0x00000000, (u32) &data_ov022_0220547c};
u32 data_ov022_022054a4[12] = {(u32) &func_ov022_022000cc,
                               (u32) &func_ov022_02200104,
                               (u32) &func_ov022_02200188,
                               (u32) &func_ov022_02200484,
                               (u32) &func_ov022_02200634,
                               (u32) &func_ov022_022007c0,
                               (u32) &func_ov022_02200890,
                               (u32) &func_ov022_02200898,
                               (u32) &func_ov022_022008a4,
                               (u32) &func_ov022_022007c4,
                               0xFFFFFFF4,
                               (u32) &data_ov022_0220547c};
