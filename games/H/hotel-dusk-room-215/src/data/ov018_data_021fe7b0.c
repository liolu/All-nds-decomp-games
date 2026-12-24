/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov018_021fe834[];
extern u8 data_ov018_021fe860[];

u32 data_ov018_021fe7b0[2] = {(u32) &data_020fd510, (u32) &data_ov018_021fe860};
u32 data_ov018_021fe7b8[3] = {(u32) &data_020fd500, (u32) &data_ov018_021fe834, (u32) &data_ov018_021fe7b0};
