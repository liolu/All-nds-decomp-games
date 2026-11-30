/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f9b94[];
extern u8 data_020f9bc0[];

u32 data_020f9b7c[1] = {0x00010001};
u32 data_020f9b80[5] = {(u32) &data_020f9b94, 0x00000080, (u32) &data_020f9bc0, 0x00000003, (u32) &data_020f9b7c};
