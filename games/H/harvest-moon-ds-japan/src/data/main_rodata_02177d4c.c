/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02177ca8[];
extern u8 data_02177cf0[];
extern u8 data_02177d00[];

const u32 data_02177d4c[4] = {0x011801A8, 0x00050002, 0x00E001A8, 0x00050000};
const u32 data_02177d5c[9] = {0x00000006,           0x0000000B, (u32) &data_02177d00, 0x001E0009,          0x0000000A,
                              (u32) &data_02177cf0, 0x00000013, 0x0000000B,           (u32) &data_02177ca8};
