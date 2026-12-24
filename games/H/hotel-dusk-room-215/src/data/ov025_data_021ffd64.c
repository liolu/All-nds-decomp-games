/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov025_021ffd5c[];
extern u8 data_ov025_021ffdf4[];
extern u8 data_ov025_021ffe00[];

u32 data_ov025_021ffd64[2] = {(u32) &data_020fd510, (u32) &data_ov025_021ffe00};
u32 data_ov025_021ffd6c[3] = {(u32) &data_020fd500, (u32) &data_ov025_021ffdf4, (u32) &data_ov025_021ffd5c};
