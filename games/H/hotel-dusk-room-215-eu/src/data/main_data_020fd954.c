/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd970[];
extern u8 data_021009fc[];

#pragma explicit_zero_data on
u32 data_020fd954[1] = {0};
u32 data_020fd958[4] = {(u32) &data_021009fc, (u32) &data_020fd970, 0x00000000, (u32) &data_020fd958};
