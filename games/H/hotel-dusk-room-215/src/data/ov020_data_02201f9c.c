/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov020_02201f0c[];
extern u8 data_ov020_02201f1c[];
extern u8 data_ov020_02201f34[];
extern u8 data_ov020_02201f3c[];
extern u8 data_ov020_02201f44[];
extern u8 data_ov020_02201f4c[];

#pragma explicit_zero_data on
u32 data_ov020_02201f9c[4] = {0};
u32 data_ov020_02201fac[7] = {(u32) &data_ov020_02201f34, (u32) &data_ov020_02201f1c, (u32) &data_ov020_02201f0c,
                              (u32) &data_ov020_02201f44, (u32) &data_ov020_02201f3c, 0x00000000,
                              (u32) &data_ov020_02201f4c};
