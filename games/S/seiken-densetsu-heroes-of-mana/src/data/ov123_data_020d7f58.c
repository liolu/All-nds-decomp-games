/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020d7f70[];
extern u8 data_ov123_020d7fa4[];

u32 data_ov123_020d7f58[1] = {0x00010001};
u32 data_ov123_020d7f5c[5] = {(u32) &data_ov123_020d7f70, 0x00000100, (u32) &data_ov123_020d7fa4, 0x00000003,
                              (u32) &data_ov123_020d7f58};
