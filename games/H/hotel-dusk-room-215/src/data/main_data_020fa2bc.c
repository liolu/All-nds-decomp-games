/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea588[];
extern u8 data_020ea670[];
extern u8 data_020fa308[];
extern u8 data_020fd4f0[];

u32 data_020fa2bc[10] = {(u32) &data_020fd4f0, (u32) &data_020fa308, 0x00000000, 0x00000002, (u32) &data_020ea588,
                         0x00000002,           (u32) &data_020ea670, 0x00000802, 0x00000000, (u32) &data_020fa2bc};
