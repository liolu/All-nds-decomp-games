/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov023_02200db0[];
extern u8 data_ov023_02200e7c[];
extern u8 data_ov023_02200e98[];

u32 data_ov023_02200db8[2] = {(u32) &data_020fd510, (u32) &data_ov023_02200e98};
u32 data_ov023_02200dc0[3] = {(u32) &data_020fd500, (u32) &data_ov023_02200e7c, (u32) &data_ov023_02200db0};
