/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020f861c[];
extern u8 data_020f864c[];
extern u8 data_020f868c[];
extern u8 data_020f86cc[];
extern u8 data_020f86dc[];

#pragma explicit_zero_data on
u32 data_020f85c8[1] = {0};
u32 data_020f85cc[5] = {(u32) &data_020f864c, (u32) &data_020f86dc, (u32) &data_020f868c, (u32) &data_020f861c,
                        (u32) &data_020f86cc};
