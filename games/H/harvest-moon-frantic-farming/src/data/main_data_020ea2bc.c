/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e025c[];
extern u8 data_020e0344[];
extern u8 data_020e034c[];
extern u8 data_020e7994[];
extern u8 data_020ea29c[];

u32 data_020ea2bc[2]  = {0x00360000, 0x0089003D};
u32 data_020ea2c4[8]  = {0x00001AB4, 0x00001AB5, 0x00001AC9, 0x00001AC7, 0x00001ACA, 0x00001AC8, 0x00001ACB, 0x00001ACC};
u32 data_020ea2e4[12] = {(u32) &data_020e025c, (u32) &data_020ea29c, 0x00000000,           0x00000003,
                         (u32) &data_020e7994, 0x00000002,           (u32) &data_020e034c, 0x00005400,
                         (u32) &data_020e0344, 0x00007802,           0x00000000,           (u32) &data_020ea2e4};
