/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov017_02201940[];
extern u8 data_ov017_02201950[];
extern u8 data_ov017_022019cc[];
extern u8 data_ov017_022019f8[];
extern u8 func_ov017_0220017c[];
extern u8 func_ov017_022001b0[];
extern u8 func_ov017_02200558[];
extern u8 func_ov017_022005ec[];
extern u8 func_ov017_02200714[];
extern u8 func_ov017_022008cc[];
extern u8 func_ov017_022008d0[];
extern u8 func_ov017_022008d4[];
extern u8 func_ov017_022008dc[];
extern u8 func_ov017_022008e8[];

u32 data_ov017_0220195c[3]  = {(u32) &data_021009ec, (u32) &data_ov017_022019cc, (u32) &data_ov017_02201940};
u32 data_ov017_02201968[10] = {
    (u32) &data_021009dc, (u32) &data_ov017_022019f8, 0x00000000, 0x00000002, (u32) &data_ov017_0220195c,
    0x00000002,           (u32) &data_ov017_02201950, 0x00000C00, 0x00000000, (u32) &data_ov017_02201968};
u32 data_ov017_02201990[12] = {(u32) &func_ov017_0220017c,
                               (u32) &func_ov017_022001b0,
                               (u32) &func_ov017_02200558,
                               (u32) &func_ov017_022005ec,
                               (u32) &func_ov017_02200714,
                               (u32) &func_ov017_022008d0,
                               (u32) &func_ov017_022008d4,
                               (u32) &func_ov017_022008dc,
                               (u32) &func_ov017_022008e8,
                               (u32) &func_ov017_022008cc,
                               0xFFFFFFF4,
                               (u32) &data_ov017_02201968};
