/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov018_02201ce8[];
extern u8 data_ov018_02201cf8[];
extern u8 data_ov018_02201d80[];
extern u8 data_ov018_02201db0[];
extern u8 func_ov018_022000c0[];
extern u8 func_ov018_022000ec[];
extern u8 func_ov018_02200144[];
extern u8 func_ov018_022003dc[];
extern u8 func_ov018_02200504[];
extern u8 func_ov018_02200620[];
extern u8 func_ov018_02200624[];
extern u8 func_ov018_0220067c[];
extern u8 func_ov018_02200684[];
extern u8 func_ov018_02200690[];

u32 data_ov018_02201d04[3]  = {(u32) &data_021009ec, (u32) &data_ov018_02201db0, (u32) &data_ov018_02201ce8};
u32 data_ov018_02201d10[10] = {
    (u32) &data_021009dc, (u32) &data_ov018_02201d80, 0x00000000, 0x00000002, (u32) &data_ov018_02201cf8,
    0x00000002,           (u32) &data_ov018_02201d04, 0x00000C00, 0x00000000, (u32) &data_ov018_02201d10};
u32 data_ov018_02201d38[12] = {(u32) &func_ov018_022000c0,
                               (u32) &func_ov018_022000ec,
                               (u32) &func_ov018_02200144,
                               (u32) &func_ov018_022003dc,
                               (u32) &func_ov018_02200504,
                               (u32) &func_ov018_02200620,
                               (u32) &func_ov018_0220067c,
                               (u32) &func_ov018_02200684,
                               (u32) &func_ov018_02200690,
                               (u32) &func_ov018_02200624,
                               0xFFFFFFF4,
                               (u32) &data_ov018_02201d10};
