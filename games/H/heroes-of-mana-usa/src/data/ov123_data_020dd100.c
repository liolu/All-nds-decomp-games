/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020dd118[];
extern u8 data_ov123_020dd15c[];

u32 data_ov123_020dd100[1] = {0x00010001};
u32 data_ov123_020dd104[5] = {(u32) &data_ov123_020dd118, 0x00000080, (u32) &data_ov123_020dd15c, 0x00000003,
                              (u32) &data_ov123_020dd100};
