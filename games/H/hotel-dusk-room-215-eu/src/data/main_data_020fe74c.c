/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed400[];
extern u8 data_020ed508[];
extern u8 data_020fdb1c[];
extern u8 data_021009fc[];

u32 data_020fe74c[7] = {0x3F333333,           (u32) &data_021009fc, (u32) &data_020ed508, (u32) &data_021009fc,
                        (u32) &data_020ed400, (u32) &data_021009fc, (u32) &data_020fdb1c};
