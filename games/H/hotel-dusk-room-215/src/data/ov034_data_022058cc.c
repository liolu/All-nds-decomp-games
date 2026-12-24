/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov034_02205970[];
extern u8 data_ov034_022059cc[];

u32 data_ov034_022058cc[2] = {(u32) &data_020fd510, (u32) &data_ov034_022059cc};
u32 data_ov034_022058d4[3] = {(u32) &data_020fd500, (u32) &data_ov034_02205970, (u32) &data_ov034_022058cc};
