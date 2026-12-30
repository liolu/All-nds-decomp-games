/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ecdb0[];
extern u8 data_020ed048[];
extern u8 data_020f0fa8[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];

u32 data_020f0f74[3] = {0x00064000, (u32) &data_020fda14, (u32) &data_020ed048};
u32 data_020f0f80[5] = {(u32) &data_020fda04, (u32) &data_020f0fa8, (u32) &data_020ecdb0, 0x00000000, (u32) &data_020f0f80};
