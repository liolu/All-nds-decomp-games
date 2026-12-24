/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_ov038_02200704[];
extern u8 data_ov038_02200724[];
extern u8 data_ov038_02200730[];
extern u8 data_ov038_02200854[];
extern u8 func_ov038_022002c4[];
extern u8 func_ov038_022002cc[];
extern u8 func_ov038_022002d4[];
extern u8 func_ov038_022002e8[];

u32 data_ov038_02200758[6]  = {(u32) &func_ov038_022002e8, (u32) &func_ov038_022002d4, 0x00000000, 0x00000000,
                               (u32) &func_ov038_022002cc, (u32) &func_ov038_022002c4};
u32 data_ov038_02200770[10] = {(u32) &data_020fd4f0,
                               (u32) &data_ov038_02200854,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov038_02200730,
                               0x00000002,
                               (u32) &data_ov038_02200724,
                               0x00000C00,
                               (u32) &data_ov038_02200704,
                               0x0002A800};
