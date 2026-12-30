/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov020_022054c4[];
extern u8 data_ov020_022054d4[];
extern u8 data_ov020_022054f4[];
extern u8 data_ov020_022054fc[];
extern u8 data_ov020_02205504[];
extern u8 data_ov020_0220551c[];

#pragma explicit_zero_data on
u32 data_ov020_0220556c[4] = {0};
u32 data_ov020_0220557c[7] = {(u32) &data_ov020_022054d4, (u32) &data_ov020_022054c4, (u32) &data_ov020_022054f4,
                              (u32) &data_ov020_02205504, (u32) &data_ov020_022054fc, 0x00000000,
                              (u32) &data_ov020_0220551c};
