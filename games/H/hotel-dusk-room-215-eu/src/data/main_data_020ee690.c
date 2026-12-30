/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ecef4[];
extern u8 data_020ed508[];
extern u8 data_020ee854[];
extern u8 data_020ee864[];
extern u8 data_020ee96c[];
extern u8 data_020ee990[];
extern u8 data_021009fc[];

#pragma explicit_zero_data on
u32 data_020ee690[1] = {0};
u32 data_020ee694[2] = {(u32) &data_020ee96c, (u32) &data_020ee990};
u32 data_020ee69c[6] = {(u32) &data_020ee854, (u32) &data_020ee864, (u32) &data_021009fc,
                        (u32) &data_020ecef4, 0x021009FC,           (u32) &data_020ed508};
