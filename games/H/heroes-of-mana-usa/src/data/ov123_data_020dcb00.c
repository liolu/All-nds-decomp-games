/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020dcb18[];
extern u8 data_ov123_020dcb68[];

u32 data_ov123_020dcb00[1] = {0x00010001};
u32 data_ov123_020dcb04[5] = {(u32) &data_ov123_020dcb18, 0x00000080, (u32) &data_ov123_020dcb68, 0x00000003,
                              (u32) &data_ov123_020dcb00};
