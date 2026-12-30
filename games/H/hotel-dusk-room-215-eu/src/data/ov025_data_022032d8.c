/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov025_022032c4[];
extern u8 data_ov025_022032cc[];
extern u8 data_ov025_02203348[];
extern u8 data_ov025_02203380[];
extern u8 func_ov025_022001e4[];
extern u8 func_ov025_02200260[];
extern u8 func_ov025_02200784[];
extern u8 func_ov025_022007d8[];
extern u8 func_ov025_02200904[];
extern u8 func_ov025_02200a8c[];
extern u8 func_ov025_02200c20[];
extern u8 func_ov025_02200c24[];
extern u8 func_ov025_02200c2c[];
extern u8 func_ov025_02200c38[];

u32 data_ov025_022032d8[3]  = {(u32) &data_021009ec, (u32) &data_ov025_02203380, (u32) &data_ov025_022032c4};
u32 data_ov025_022032e4[10] = {
    (u32) &data_021009dc, (u32) &data_ov025_02203348, 0x00000000, 0x00000002, (u32) &data_ov025_022032cc,
    0x00000002,           (u32) &data_ov025_022032d8, 0x00000C00, 0x00000000, (u32) &data_ov025_022032e4};
u32 data_ov025_0220330c[12] = {(u32) &func_ov025_022001e4,
                               (u32) &func_ov025_02200260,
                               (u32) &func_ov025_02200784,
                               (u32) &func_ov025_022007d8,
                               (u32) &func_ov025_02200904,
                               (u32) &func_ov025_02200c20,
                               (u32) &func_ov025_02200c24,
                               (u32) &func_ov025_02200c2c,
                               (u32) &func_ov025_02200c38,
                               (u32) &func_ov025_02200a8c,
                               0xFFFFFFF4,
                               (u32) &data_ov025_022032e4};
