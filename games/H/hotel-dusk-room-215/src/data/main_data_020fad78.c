/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fad94[];
extern u8 data_020fd510[];

#pragma explicit_zero_data on
u32 data_020fad78[1] = {0};
u32 data_020fad7c[4] = {(u32) &data_020fd510, (u32) &data_020fad94, 0x00000000, (u32) &data_020fad7c};
