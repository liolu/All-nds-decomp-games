/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02160aa4[];
extern u8 data_02160d94[];

const u32 data_02160b78[5] = {0x004D0048, 0x0049004B, 0x004C004A, 0x0050004F, 0x001B004E};
const u32 data_02160b8c[6] = {(u32) &data_02160aa4, 0x00000000,           (u32) &data_02160d94,
                              0x00000000,           (u32) &data_02160b78, 0x00000A00};
