/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea1bc[];
extern u8 data_020f3a14[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];

u32 data_020f3968[2] = {(u32) &data_020fd510, (u32) &data_020ea1bc};
u32 data_020f3970[3] = {(u32) &data_020fd500, (u32) &data_020f3a14, (u32) &data_020ea150};
#pragma explicit_zero_data on
u32 data_020f397c[4] = {0};
