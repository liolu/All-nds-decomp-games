/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f9e60[];
extern u8 data_020f9ee0[];

u32 data_020f9e48[1] = {0x00010001};
u32 data_020f9e4c[5] = {(u32) &data_020f9e60, 0x00000080, (u32) &data_020f9ee0, 0x00000003, (u32) &data_020f9e48};
