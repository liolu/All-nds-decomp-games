/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov019_021ffa4c[];
extern u8 data_ov019_021ffac8[];

u32 data_ov019_021ff9c8[2] = {(u32) &data_020fd510, (u32) &data_ov019_021ffac8};
u32 data_ov019_021ff9d0[3] = {(u32) &data_020fd500, (u32) &data_ov019_021ffa4c, (u32) &data_ov019_021ff9c8};
