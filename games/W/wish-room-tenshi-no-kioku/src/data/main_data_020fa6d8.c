/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fa708[];
extern u8 data_020fa718[];
extern u8 data_020fda14[];

u32 data_020fa6d8[2] = {(u32) &data_020fda14, (u32) &data_020fa718};
u32 data_020fa6e0[4] = {(u32) &data_020fda14, (u32) &data_020fa708, 0x00000000, (u32) &data_020fa6e0};
