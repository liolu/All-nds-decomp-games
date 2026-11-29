/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020d80bc[];
extern u8 data_ov123_020d80f4[];

u32 data_ov123_020d80a4[1] = {0x00010001};
u32 data_ov123_020d80a8[5] = {(u32) &data_ov123_020d80bc, 0x00000100, (u32) &data_ov123_020d80f4, 0x00000003,
                              (u32) &data_ov123_020d80a4};
