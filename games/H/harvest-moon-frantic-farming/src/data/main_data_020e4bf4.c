/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e025c[];
extern u8 data_020e033c[];
extern u8 data_020e4be8[];

u32 data_020e4bf4[8] = {(u32) &data_020e025c, (u32) &data_020e4be8, 0x00000000, 0x00000001,
                        (u32) &data_020e033c, 0x00000000,           0x00000000, (u32) &data_020e4bf4};
