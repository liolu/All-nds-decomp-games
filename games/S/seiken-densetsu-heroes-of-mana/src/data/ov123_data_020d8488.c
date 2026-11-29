/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020d84a0[];
extern u8 data_ov123_020d8520[];

u32 data_ov123_020d8488[1] = {0x00010001};
u32 data_ov123_020d848c[5] = {(u32) &data_ov123_020d8520, 0x00000080, (u32) &data_ov123_020d84a0, 0x00000003,
                              (u32) &data_ov123_020d8488};
