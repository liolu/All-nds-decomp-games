/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov005_02201578[];
extern u8 data_ov005_02201594[];

u32 data_ov005_022014e8[2] = {(u32) &data_020fd510, (u32) &data_ov005_02201594};
u32 data_ov005_022014f0[3] = {(u32) &data_020fd500, (u32) &data_ov005_02201578, (u32) &data_ov005_022014e8};
