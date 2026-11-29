/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020dcd20[];
extern u8 data_ov123_020dcda0[];

u32 data_ov123_020dcd08[1] = {0x00010001};
u32 data_ov123_020dcd0c[5] = {(u32) &data_ov123_020dcd20, 0x00000080, (u32) &data_ov123_020dcda0, 0x00000003,
                              (u32) &data_ov123_020dcd08};
