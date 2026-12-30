/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov023_02200e38[];
extern u8 data_ov023_02200e40[];
extern u8 data_ov023_02200f08[];
extern u8 data_ov023_02200f38[];

u32 data_ov023_02200e4c[3] = {(u32) &data_020fda04, (u32) &data_ov023_02200f38, (u32) &data_ov023_02200e38};
u32 data_ov023_02200e58[8] = {
    (u32) &data_020fd9f4, (u32) &data_ov023_02200f08, 0x00000000, 0x00000002, (u32) &data_ov023_02200e40,
    0x00000002,           (u32) &data_ov023_02200e4c, 0x00000C00};
