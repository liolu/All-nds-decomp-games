/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea39c[];
extern u8 data_020ea514[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];

u32 data_020ea414[2] = {(u32) &data_020fda14, (u32) &data_020ea39c};
u32 data_020ea41c[3] = {(u32) &data_020fda04, (u32) &data_020ea514, (u32) &data_020ea330};
#pragma explicit_zero_data on
u32 data_020ea428[4] = {0};
