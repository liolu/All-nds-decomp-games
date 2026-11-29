/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020d820c[];
extern u8 data_ov123_020d825c[];

u32 data_ov123_020d81f4[1] = {0x00010001};
u32 data_ov123_020d81f8[5] = {(u32) &data_ov123_020d820c, 0x00000080, (u32) &data_ov123_020d825c, 0x00000003,
                              (u32) &data_ov123_020d81f4};
