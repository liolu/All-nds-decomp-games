/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb588[];
extern u8 data_020fda14[];

#pragma explicit_zero_data on
u32 data_020fb56c[1] = {0};
u32 data_020fb570[4] = {(u32) &data_020fda14, (u32) &data_020fb588, 0x00000000, (u32) &data_020fb570};
