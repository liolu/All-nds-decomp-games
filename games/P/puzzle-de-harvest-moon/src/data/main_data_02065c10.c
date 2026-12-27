/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02060bd4[];
extern u8 data_02065618[];
extern u8 data_02065650[];
extern u8 data_02067874[];

u32 data_02065c10[14] = {0x63657865,           0x6E6E6F43,           0x69746365,           0x69546E6F,
                         0x756F656D,           0x69742074,           0x756F656D,           0x00000074,
                         (u32) &data_02067874, (u32) &data_02065650, (u32) &data_02067874, (u32) &data_02060bd4,
                         (u32) &data_02067874, (u32) &data_02065618};
