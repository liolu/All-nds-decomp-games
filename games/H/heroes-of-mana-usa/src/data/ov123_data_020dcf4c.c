/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020dcf64[];
extern u8 data_ov123_020dd000[];

u32 data_ov123_020dcf4c[1] = {0x00010001};
u32 data_ov123_020dcf50[5] = {(u32) &data_ov123_020dcf64, 0x00000100, (u32) &data_ov123_020dd000, 0x00000003,
                              (u32) &data_ov123_020dcf4c};
