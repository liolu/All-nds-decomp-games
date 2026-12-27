/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e025c[];
extern u8 data_020e0344[];
extern u8 data_020e7994[];
extern u8 data_020ec008[];

u32 data_020ec018[10] = {(u32) &data_020e025c, (u32) &data_020ec008, 0x00000000, 0x00000002, (u32) &data_020e7994,
                         0x00000002,           (u32) &data_020e0344, 0x00005402, 0x00000000, (u32) &data_020ec018};
