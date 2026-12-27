/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02177e0c[];
extern u8 data_02177e5c[];

const u32 data_02177ed4[2]  = {(u32) &data_02177e0c, 0x00000001};
const u32 data_02177edc[3]  = {0x00000006, 0x00000014, (u32) &data_02177e5c};
const u32 data_02177ee8[12] = {0x02900100, 0xFFFF0004, 0x01300100, 0xFFFF0004, 0x0130012C, 0xFFFF0004,
                               0x00D0012C, 0xFFFF0004, 0x00D00100, 0xFFFF0004, 0x00C00100, 0xFFFF0004};
