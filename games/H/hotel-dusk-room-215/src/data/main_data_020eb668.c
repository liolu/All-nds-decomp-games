/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eb6a4[];
extern u8 data_020eb6b4[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];

u32 data_020eb668[2] = {(u32) &data_020fd510, (u32) &data_020eb6b4};
u32 data_020eb670[5] = {(u32) &data_020fd500, (u32) &data_020eb6a4, (u32) &data_020eb668, 0x00000000, (u32) &data_020eb670};
