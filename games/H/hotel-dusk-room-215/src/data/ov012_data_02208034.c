/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov012_022081f0[];
extern u8 data_ov012_02208210[];

u32 data_ov012_02208034[2] = {(u32) &data_020fd510, (u32) &data_ov012_022081f0};
u32 data_ov012_0220803c[3] = {(u32) &data_020fd500, (u32) &data_ov012_02208210, (u32) &data_ov012_02208034};
