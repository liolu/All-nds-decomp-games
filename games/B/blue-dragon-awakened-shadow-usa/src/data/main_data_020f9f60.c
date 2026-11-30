/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f9f78[];
extern u8 data_020f9ff8[];

u32 data_020f9f60[1] = {0x00010001};
u32 data_020f9f64[5] = {(u32) &data_020f9ff8, 0x00000080, (u32) &data_020f9f78, 0x00000003, (u32) &data_020f9f60};
