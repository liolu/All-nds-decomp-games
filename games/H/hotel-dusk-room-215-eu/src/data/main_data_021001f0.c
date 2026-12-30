/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02100208[];
extern u8 data_021009fc[];

u32 data_021001f0[4] = {(u32) &data_021009fc, (u32) &data_02100208, 0x00000000, (u32) &data_021001f0};
