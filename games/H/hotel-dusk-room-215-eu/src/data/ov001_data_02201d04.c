/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov001_02201ce0[];
extern u8 data_ov001_02201ce8[];
extern u8 data_ov001_02201cf8[];
extern u8 data_ov001_02201da0[];
extern u8 func_ov001_022000d8[];
extern u8 func_ov001_0220011c[];
extern u8 func_ov001_022001d4[];
extern u8 func_ov001_0220041c[];
extern u8 func_ov001_02200534[];
extern u8 func_ov001_02200674[];
extern u8 func_ov001_02200738[];
extern u8 func_ov001_0220073c[];
extern u8 func_ov001_02200744[];
extern u8 func_ov001_02200750[];

u32 data_ov001_02201d04[3]  = {(u32) &data_021009ec, (u32) &data_ov001_02201da0, (u32) &data_ov001_02201ce8};
u32 data_ov001_02201d10[10] = {
    (u32) &data_021009dc, (u32) &data_ov001_02201ce0, 0x00000000, 0x00000002, (u32) &data_ov001_02201cf8,
    0x00000002,           (u32) &data_ov001_02201d04, 0x00000C00, 0x00000000, (u32) &data_ov001_02201d10};
u32 data_ov001_02201d38[12] = {(u32) &func_ov001_022000d8,
                               (u32) &func_ov001_0220011c,
                               (u32) &func_ov001_022001d4,
                               (u32) &func_ov001_0220041c,
                               (u32) &func_ov001_02200534,
                               (u32) &func_ov001_02200738,
                               (u32) &func_ov001_0220073c,
                               (u32) &func_ov001_02200744,
                               (u32) &func_ov001_02200750,
                               (u32) &func_ov001_02200674,
                               0xFFFFFFF4,
                               (u32) &data_ov001_02201d10};
