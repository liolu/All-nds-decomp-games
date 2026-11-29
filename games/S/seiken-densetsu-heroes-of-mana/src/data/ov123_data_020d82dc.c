/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020d82f4[];
extern u8 data_ov123_020d8320[];

u32 data_ov123_020d82dc[1] = {0x00010001};
u32 data_ov123_020d82e0[5] = {(u32) &data_ov123_020d82f4, 0x00000080, (u32) &data_ov123_020d8320, 0x00000003,
                              (u32) &data_ov123_020d82dc};
