/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020d85c0[];
extern u8 data_ov123_020d8640[];

u32 data_ov123_020d85a8[1] = {0x00010001};
u32 data_ov123_020d85ac[5] = {(u32) &data_ov123_020d85c0, 0x00000080, (u32) &data_ov123_020d8640, 0x00000003,
                              (u32) &data_ov123_020d85a8};
