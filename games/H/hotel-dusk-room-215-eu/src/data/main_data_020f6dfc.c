/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed400[];
extern u8 data_020ed508[];
extern u8 data_021009fc[];

u32 data_020f6dfc[10] = {0x6D614E43, 0x616C5065,           0x3A3A6574,           0x77656956,           0x0A66664F,
                         0x00000000, (u32) &data_021009fc, (u32) &data_020ed508, (u32) &data_021009fc, (u32) &data_020ed400};
