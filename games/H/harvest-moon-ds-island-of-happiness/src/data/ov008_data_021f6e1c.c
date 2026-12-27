/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov008_021f6e34[];
extern u8 data_ov008_021f6e78[];

u32 data_ov008_021f6e1c[1] = {0x00010001};
u32 data_ov008_021f6e20[5] = {(u32) &data_ov008_021f6e34, 0x00000080, (u32) &data_ov008_021f6e78, 0x00000003,
                              (u32) &data_ov008_021f6e1c};
