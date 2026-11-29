/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020dc81c[];
extern u8 data_ov123_020dc854[];

u32 data_ov123_020dc804[1] = {0x00010001};
u32 data_ov123_020dc808[5] = {(u32) &data_ov123_020dc81c, 0x00000100, (u32) &data_ov123_020dc854, 0x00000003,
                              (u32) &data_ov123_020dc804};
