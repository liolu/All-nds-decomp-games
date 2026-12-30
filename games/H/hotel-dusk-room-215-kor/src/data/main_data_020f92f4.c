/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ebe08[];
extern u8 data_020ecd14[];
extern u8 data_020f92e4[];
extern u8 data_020fd93c[];

u32 data_020f92f4[10] = {(u32) &data_020fd93c, (u32) &data_020f92e4, 0x00000000, 0x00000002, (u32) &data_020ecd14,
                         0x00000002,           (u32) &data_020ebe08, 0x00000402, 0x00000000, (u32) &data_020f92f4};
