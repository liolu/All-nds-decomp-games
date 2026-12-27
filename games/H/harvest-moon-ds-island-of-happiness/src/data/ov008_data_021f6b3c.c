/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov008_021f6b54[];
extern u8 data_ov008_021f6bd4[];

u32 data_ov008_021f6b3c[1] = {0x00010001};
u32 data_ov008_021f6b40[5] = {(u32) &data_ov008_021f6bd4, 0x00000080, (u32) &data_ov008_021f6b54, 0x00000003,
                              (u32) &data_ov008_021f6b3c};
