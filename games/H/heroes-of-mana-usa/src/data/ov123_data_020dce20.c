/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020dce38[];
extern u8 data_ov123_020dceb8[];

u32 data_ov123_020dce20[1] = {0x00010001};
u32 data_ov123_020dce24[5] = {(u32) &data_ov123_020dceb8, 0x00000080, (u32) &data_ov123_020dce38, 0x00000003,
                              (u32) &data_ov123_020dce20};
