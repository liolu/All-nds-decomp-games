/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020d83b8[];
extern u8 data_ov123_020d8408[];

u32 data_ov123_020d83a0[1] = {0x00010001};
u32 data_ov123_020d83a4[5] = {(u32) &data_ov123_020d83b8, 0x00000080, (u32) &data_ov123_020d8408, 0x00000003,
                              (u32) &data_ov123_020d83a0};
