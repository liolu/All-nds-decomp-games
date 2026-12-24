/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov038_02200704[];
extern u8 data_ov038_02200714[];
extern u8 data_ov038_02200860[];
extern u8 data_ov038_0220087c[];
extern u8 data_ov038_0220089c[];
extern u8 func_ov038_022002ec[];
extern u8 func_ov038_02200300[];

u32 data_ov038_0220071c[2]  = {(u32) &data_020fd510, (u32) &data_ov038_0220087c};
u32 data_ov038_02200724[3]  = {(u32) &data_020fd500, (u32) &data_ov038_0220089c, (u32) &data_ov038_0220071c};
u32 data_ov038_02200730[10] = {(u32) &data_020fd500,
                               (u32) &data_ov038_02200860,
                               (u32) &data_ov038_02200714,
                               0x00000000,
                               (u32) &data_ov038_0220071c,
                               (u32) &func_ov038_02200300,
                               (u32) &func_ov038_022002ec,
                               0x00000000,
                               0x00000000,
                               (u32) &data_ov038_02200704};
