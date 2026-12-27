/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e025c[];
extern u8 data_020e0344[];
extern u8 data_020e034c[];
extern u8 data_020e7994[];
extern u8 data_020ebd44[];

u32 data_020ebd78[12] = {(u32) &data_020e025c, (u32) &data_020ebd44, 0x00000000,           0x00000003,
                         (u32) &data_020e7994, 0x00000002,           (u32) &data_020e034c, 0x00005400,
                         (u32) &data_020e0344, 0x00007802,           0x00000000,           (u32) &data_020ebd78};
