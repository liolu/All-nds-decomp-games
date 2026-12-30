/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ecef4[];
extern u8 data_020ed400[];
extern u8 data_020ed508[];
extern u8 data_021009fc[];

u32 data_020f71c4[10] = {0x3F000000,           0x000000A4,           0x00000000,           0x00000000,
                         (u32) &data_021009fc, (u32) &data_020ecef4, (u32) &data_021009fc, (u32) &data_020ed508,
                         (u32) &data_021009fc, (u32) &data_020ed400};
