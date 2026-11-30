/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f9c58[];
extern u8 data_020f9ca8[];

u32 data_020f9c40[1] = {0x00010001};
u32 data_020f9c44[5] = {(u32) &data_020f9c58, 0x00000080, (u32) &data_020f9ca8, 0x00000003, (u32) &data_020f9c40};
