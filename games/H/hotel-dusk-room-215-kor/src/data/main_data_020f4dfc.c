/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ebe08[];
extern u8 data_020f4e2c[];
extern u8 data_020fd94c[];

u32 data_020f4dfc[3] = {(u32) &data_020fd94c, (u32) &data_020f4e2c, (u32) &data_020ebe08};
u32 data_020f4e08[6] = {0x54433131, 0x43656D69, 0x676E6168, 0x00000065, 0x00000000, (u32) &data_020f4dfc};
