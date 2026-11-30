/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fa410[];
extern u8 data_020fa440[];

u32 data_020fa3f8[1] = {0x00010001};
u32 data_020fa3fc[5] = {(u32) &data_020fa410, 0x00000100, (u32) &data_020fa440, 0x00000003, (u32) &data_020fa3f8};
