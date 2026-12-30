/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020ecef4[];
extern u8 data_020f60ec[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];

u32 data_020f6040[2] = {(u32) &data_021009fc, (u32) &data_020ecef4};
u32 data_020f6048[3] = {(u32) &data_021009ec, (u32) &data_020f60ec, (u32) &data_020ece88};
#pragma explicit_zero_data on
u32 data_020f6054[4] = {0};
