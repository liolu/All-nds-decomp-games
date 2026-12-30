/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov036_02200860[];
extern u8 data_ov036_02200868[];
extern u8 data_ov036_02200878[];
extern u8 data_ov036_02200920[];
extern u8 func_ov036_02200110[];
extern u8 func_ov036_02200138[];
extern u8 func_ov036_02200168[];
extern u8 func_ov036_022003e0[];
extern u8 func_ov036_022004bc[];
extern u8 func_ov036_022005b4[];
extern u8 func_ov036_02200714[];
extern u8 func_ov036_02200718[];
extern u8 func_ov036_02200720[];
extern u8 func_ov036_0220072c[];

u32 data_ov036_02200884[3]  = {(u32) &data_021009ec, (u32) &data_ov036_02200920, (u32) &data_ov036_02200868};
u32 data_ov036_02200890[10] = {
    (u32) &data_021009dc, (u32) &data_ov036_02200860, 0x00000000, 0x00000002, (u32) &data_ov036_02200878,
    0x00000002,           (u32) &data_ov036_02200884, 0x00000C00, 0x00000000, (u32) &data_ov036_02200890};
u32 data_ov036_022008b8[12] = {(u32) &func_ov036_02200110,
                               (u32) &func_ov036_02200138,
                               (u32) &func_ov036_02200168,
                               (u32) &func_ov036_022003e0,
                               (u32) &func_ov036_022004bc,
                               (u32) &func_ov036_02200714,
                               (u32) &func_ov036_02200718,
                               (u32) &func_ov036_02200720,
                               (u32) &func_ov036_0220072c,
                               (u32) &func_ov036_022005b4,
                               0xFFFFFFF4,
                               (u32) &data_ov036_02200890};
