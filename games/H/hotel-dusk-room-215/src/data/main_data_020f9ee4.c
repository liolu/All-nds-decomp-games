/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f9f14[];
extern u8 data_020f9f24[];
extern u8 data_020fd510[];

u32 data_020f9ee4[2] = {(u32) &data_020fd510, (u32) &data_020f9f24};
u32 data_020f9eec[4] = {(u32) &data_020fd510, (u32) &data_020f9f14, 0x00000000, (u32) &data_020f9eec};
