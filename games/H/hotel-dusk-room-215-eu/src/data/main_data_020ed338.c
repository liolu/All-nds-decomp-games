/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020ed3d8[];
extern u8 data_020ed3e8[];
extern u8 data_020ed400[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];

u32 data_020ed338[2] = {(u32) &data_021009fc, (u32) &data_020ed400};
u32 data_020ed340[3] = {(u32) &data_021009ec, (u32) &data_020ed3d8, (u32) &data_020ece88};
u32 data_020ed34c[5] = {(u32) &data_021009ec, (u32) &data_020ed3e8, (u32) &data_020ed338, 0x00000000, (u32) &data_020ed338};
