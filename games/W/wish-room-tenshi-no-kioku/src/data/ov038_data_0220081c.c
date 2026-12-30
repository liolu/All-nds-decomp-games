/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov038_02200804[];
extern u8 data_ov038_02200814[];
extern u8 data_ov038_02200960[];
extern u8 data_ov038_0220097c[];
extern u8 data_ov038_0220099c[];
extern u8 func_ov038_022003d4[];
extern u8 func_ov038_022003e8[];

u32 data_ov038_0220081c[2]  = {(u32) &data_020fda14, (u32) &data_ov038_0220097c};
u32 data_ov038_02200824[3]  = {(u32) &data_020fda04, (u32) &data_ov038_0220099c, (u32) &data_ov038_0220081c};
u32 data_ov038_02200830[10] = {(u32) &data_020fda04,
                               (u32) &data_ov038_02200960,
                               (u32) &data_ov038_02200814,
                               0x00000000,
                               (u32) &data_ov038_0220081c,
                               (u32) &func_ov038_022003e8,
                               (u32) &func_ov038_022003d4,
                               0x00000000,
                               0x00000000,
                               (u32) &data_ov038_02200804};
