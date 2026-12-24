/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e70e0[];
extern u8 data_020e70f4[];
extern u8 data_020f97f0[];
extern u8 data_020f9820[];
extern u8 data_020f982c[];
extern u8 data_020fd510[];

u32 data_020f97c0[4] = {0x6F464335, 0x0000746E, (u32) &data_020fd510, (u32) &data_020e70f4};
u32 data_020f97d0[7] = {(u32) &data_020f9820, (u32) &data_020f982c, 0x00000000,          (u32) &data_020e70e0,
                        0x00000000,           0x00000000,           (u32) &data_020f97f0};
