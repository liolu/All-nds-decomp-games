/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ebe08[];
extern u8 data_020f94ac[];
extern u8 data_020fd94c[];

u32 data_020f948c[2] = {(u32) &data_020fd94c, (u32) &data_020f94ac};
u32 data_020f9494[3] = {(u32) &data_020ebe08, 0x00000000, (u32) &data_020f948c};
