/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov008_021f6770[];
extern u8 data_ov008_021f679c[];

u32 data_ov008_021f6758[1] = {0x00010001};
u32 data_ov008_021f675c[5] = {(u32) &data_ov008_021f6770, 0x00000080, (u32) &data_ov008_021f679c, 0x00000003,
                              (u32) &data_ov008_021f6758};
