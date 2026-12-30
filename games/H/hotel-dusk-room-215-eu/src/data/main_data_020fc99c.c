/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fc9cc[];
extern u8 data_020fc9dc[];
extern u8 data_021009fc[];

u32 data_020fc99c[2] = {(u32) &data_021009fc, (u32) &data_020fc9dc};
u32 data_020fc9a4[4] = {(u32) &data_021009fc, (u32) &data_020fc9cc, 0x00000000, (u32) &data_020fc9a4};
