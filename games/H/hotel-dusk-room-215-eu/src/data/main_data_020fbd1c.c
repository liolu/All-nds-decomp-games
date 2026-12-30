/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed420[];
extern u8 data_020ee5e0[];
extern u8 data_020fbd98[];
extern u8 data_021009dc[];

u32 data_020fbd1c[10] = {(u32) &data_021009dc, (u32) &data_020fbd98, 0x00000000, 0x00000002, (u32) &data_020ee5e0,
                         0x00000002,           (u32) &data_020ed420, 0x00000402, 0x00000000, (u32) &data_020fbd1c};
