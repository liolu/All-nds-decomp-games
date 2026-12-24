/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea1bc[];
extern u8 data_020ea334[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];

u32 data_020ea234[2] = {(u32) &data_020fd510, (u32) &data_020ea1bc};
u32 data_020ea23c[3] = {(u32) &data_020fd500, (u32) &data_020ea334, (u32) &data_020ea150};
#pragma explicit_zero_data on
u32 data_020ea248[4] = {0};
