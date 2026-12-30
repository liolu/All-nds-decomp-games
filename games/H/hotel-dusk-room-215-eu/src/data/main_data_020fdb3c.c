/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed508[];
extern u8 data_020fdb1c[];
extern u8 data_021009fc[];

u32 data_020fdb3c[6] = {0x444F4D36,           0x00443345,           (u32) &data_021009fc,
                        (u32) &data_020ed508, (u32) &data_021009fc, (u32) &data_020fdb1c};
