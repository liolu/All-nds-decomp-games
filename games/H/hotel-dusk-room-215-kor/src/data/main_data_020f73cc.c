/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020eb8fc[];
extern u8 data_020ebe08[];
extern u8 data_020f722c[];
extern u8 data_020fd93c[];

u32 data_020f73cc[8] = {(u32) &data_020fd93c, (u32) &data_020f722c, 0x00000000,           0x00000002,
                        (u32) &data_020eb8fc, 0x00000002,           (u32) &data_020ebe08, 0x00000402};
