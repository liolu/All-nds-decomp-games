/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov022_02201f14[];
extern u8 data_ov022_02201fcc[];
extern u8 data_ov022_02201fdc[];

u32 data_ov022_02201f1c[2] = {(u32) &data_020fd510, (u32) &data_ov022_02201fcc};
u32 data_ov022_02201f24[3] = {(u32) &data_020fd500, (u32) &data_ov022_02201fdc, (u32) &data_ov022_02201f14};
