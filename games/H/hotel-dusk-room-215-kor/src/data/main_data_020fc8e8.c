/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020fc90c[];
extern u8 data_020fd95c[];

u32 data_020fc8e8[2] = {(u32) &data_020fd95c, (u32) &data_020fc90c};
u32 data_020fc8f0[5] = {0x00000101, 0x00010000, 0x00000000, 0x00000000, (u32) &data_020fc8e8};
