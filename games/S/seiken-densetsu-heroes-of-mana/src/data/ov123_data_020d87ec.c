/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020d8804[];
extern u8 data_ov123_020d88a0[];

u32 data_ov123_020d87ec[1] = {0x00010001};
u32 data_ov123_020d87f0[5] = {(u32) &data_ov123_020d8804, 0x00000100, (u32) &data_ov123_020d88a0, 0x00000003,
                              (u32) &data_ov123_020d87ec};
