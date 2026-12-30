/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov004_02207634[];
extern u8 data_ov004_022076d4[];
extern u8 data_ov004_022076ec[];
extern u8 data_ov004_02207704[];
extern u8 data_ov004_02207710[];
extern u8 data_ov004_0220771c[];
extern u8 data_ov004_02207728[];
extern u8 data_ov004_02207738[];
extern u8 data_ov004_02207758[];
extern u8 data_ov004_02207768[];
extern u8 func_ov004_0220021c[];
extern u8 func_ov004_0220029c[];
extern u8 func_ov004_02200360[];
extern u8 func_ov004_02200708[];
extern u8 func_ov004_02200994[];
extern u8 func_ov004_02200a90[];
extern u8 func_ov004_02200a94[];
extern u8 func_ov004_02200b4c[];
extern u8 func_ov004_02200b54[];
extern u8 func_ov004_02200b60[];

u32 data_ov004_0220763c[2]  = {(u32) &data_021009fc, (u32) &data_ov004_02207758};
u32 data_ov004_02207644[3]  = {(u32) &data_021009ec, (u32) &data_ov004_02207768, (u32) &data_ov004_02207634};
u32 data_ov004_02207650[8]  = {(u32) &data_021009ec,       (u32) &data_ov004_022076ec, (u32) &data_ov004_0220763c,
                               (u32) &data_ov004_0220771c, (u32) &data_ov004_02207704, (u32) &data_ov004_02207710,
                               (u32) &data_ov004_02207728, (u32) &data_ov004_02207738};
u32 data_ov004_02207670[10] = {
    (u32) &data_021009dc, (u32) &data_ov004_022076d4, 0x00000000, 0x00000002, (u32) &data_ov004_02207650,
    0x00000002,           (u32) &data_ov004_02207644, 0x00000C00, 0x00000000, (u32) &data_ov004_02207670};
u32 data_ov004_02207698[12] = {(u32) &func_ov004_0220021c,
                               (u32) &func_ov004_0220029c,
                               (u32) &func_ov004_02200360,
                               (u32) &func_ov004_02200708,
                               (u32) &func_ov004_02200994,
                               (u32) &func_ov004_02200a90,
                               (u32) &func_ov004_02200b4c,
                               (u32) &func_ov004_02200b54,
                               (u32) &func_ov004_02200b60,
                               (u32) &func_ov004_02200a94,
                               0xFFFFFFF4,
                               (u32) &data_ov004_02207670};
