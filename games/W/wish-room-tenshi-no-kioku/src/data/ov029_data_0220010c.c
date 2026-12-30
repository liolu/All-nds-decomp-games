/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov029_022001d4[];
extern u8 data_ov029_022001f4[];

u32 data_ov029_0220010c[2] = {(u32) &data_020fda14, (u32) &data_ov029_022001d4};
u32 data_ov029_02200114[3] = {(u32) &data_020fda04, (u32) &data_ov029_022001f4, (u32) &data_ov029_0220010c};
