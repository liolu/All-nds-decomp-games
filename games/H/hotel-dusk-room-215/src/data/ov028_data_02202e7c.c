/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_ov028_02202e60[];
extern u8 data_ov028_02202e68[];
extern u8 data_ov028_02202fbc[];

u32 data_ov028_02202e7c[3] = {(u32) &data_020fd500, (u32) &data_ov028_02202fbc, (u32) &data_ov028_02202e68};
#pragma explicit_zero_data on
u32 data_ov028_02202e88[4] = {0};
u32 data_ov028_02202e98[6] = {0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32) &data_ov028_02202e60};
