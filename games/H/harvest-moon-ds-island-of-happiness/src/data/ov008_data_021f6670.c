/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov008_021f6688[];
extern u8 data_ov008_021f66d8[];

u32 data_ov008_021f6670[1] = {0x00010001};
u32 data_ov008_021f6674[5] = {(u32) &data_ov008_021f6688, 0x00000080, (u32) &data_ov008_021f66d8, 0x00000003,
                              (u32) &data_ov008_021f6670};
