/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f9d40[];
extern u8 data_020f9dc0[];

u32 data_020f9d28[1] = {0x00010001};
u32 data_020f9d2c[5] = {(u32) &data_020f9dc0, 0x00000080, (u32) &data_020f9d40, 0x00000003, (u32) &data_020f9d28};
