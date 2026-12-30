/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov009_022051bc[];
extern u8 data_ov009_022051cc[];
extern u8 data_ov009_02205308[];
extern u8 data_ov009_02205310[];
extern u8 func_ov009_022000bc[];
extern u8 func_ov009_022000e4[];
extern u8 func_ov009_0220012c[];
extern u8 func_ov009_022004b0[];
extern u8 func_ov009_02200658[];
extern u8 func_ov009_02200710[];
extern u8 func_ov009_02200714[];
extern u8 func_ov009_02200758[];
extern u8 func_ov009_02200760[];
extern u8 func_ov009_0220076c[];

u32 data_ov009_022051d8[3]  = {(u32) &data_021009ec, (u32) &data_ov009_02205310, (u32) &data_ov009_022051bc};
u32 data_ov009_022051e4[10] = {
    (u32) &data_021009dc, (u32) &data_ov009_02205308, 0x00000000, 0x00000002, (u32) &data_ov009_022051d8,
    0x00000002,           (u32) &data_ov009_022051cc, 0x00000C00, 0x00000000, (u32) &data_ov009_022051e4};
u32 data_ov009_0220520c[12] = {(u32) &func_ov009_022000bc,
                               (u32) &func_ov009_022000e4,
                               (u32) &func_ov009_0220012c,
                               (u32) &func_ov009_022004b0,
                               (u32) &func_ov009_02200658,
                               (u32) &func_ov009_02200710,
                               (u32) &func_ov009_02200758,
                               (u32) &func_ov009_02200760,
                               (u32) &func_ov009_0220076c,
                               (u32) &func_ov009_02200714,
                               0xFFFFFFF4,
                               (u32) &data_ov009_022051e4};
