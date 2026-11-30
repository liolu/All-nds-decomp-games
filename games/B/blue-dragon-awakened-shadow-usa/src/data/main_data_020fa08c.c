/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fa0a4[];
extern u8 data_020fa140[];

u32 data_020fa08c[1] = {0x00010001};
u32 data_020fa090[5] = {(u32) &data_020fa0a4, 0x00000100, (u32) &data_020fa140, 0x00000003, (u32) &data_020fa08c};
