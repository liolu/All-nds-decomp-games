/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov031_021fe104[];
extern u8 data_ov031_021fe124[];

u32 data_ov031_021fdfd0[2] = {(u32) &data_020fd510, (u32) &data_ov031_021fe104};
u32 data_ov031_021fdfd8[3] = {(u32) &data_020fd500, (u32) &data_ov031_021fe124, (u32) &data_ov031_021fdfd0};
