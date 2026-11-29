/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020dca54[];
extern u8 data_ov123_020dca80[];

u32 data_ov123_020dca3c[1] = {0x00010001};
u32 data_ov123_020dca40[5] = {(u32) &data_ov123_020dca54, 0x00000080, (u32) &data_ov123_020dca80, 0x00000003,
                              (u32) &data_ov123_020dca3c};
