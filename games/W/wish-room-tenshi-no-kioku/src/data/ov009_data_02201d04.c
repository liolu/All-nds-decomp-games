/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov009_02201e5c[];
extern u8 data_ov009_02201e7c[];

u32 data_ov009_02201d04[2] = {(u32) &data_020fda14, (u32) &data_ov009_02201e5c};
u32 data_ov009_02201d0c[3] = {(u32) &data_020fda04, (u32) &data_ov009_02201e7c, (u32) &data_ov009_02201d04};
