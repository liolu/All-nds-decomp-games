/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ee61c[];
extern u8 data_020ee62c[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];

u32 data_020ee5e0[2] = {(u32) &data_021009fc, (u32) &data_020ee62c};
u32 data_020ee5e8[5] = {(u32) &data_021009ec, (u32) &data_020ee61c, (u32) &data_020ee5e0, 0x00000000, (u32) &data_020ee5e8};
