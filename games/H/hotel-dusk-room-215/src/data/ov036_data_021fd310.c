/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov036_021fd394[];
extern u8 data_ov036_021fd3b0[];

u32 data_ov036_021fd310[2] = {(u32) &data_020fd510, (u32) &data_ov036_021fd3b0};
u32 data_ov036_021fd318[3] = {(u32) &data_020fd500, (u32) &data_ov036_021fd394, (u32) &data_ov036_021fd310};
