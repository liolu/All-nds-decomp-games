/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eb024[];
extern u8 data_020eb054[];
extern u8 data_020eb0a0[];
extern u8 data_020eb0b4[];
extern u8 data_020eb0d0[];

const u32 data_020df54c[4]  = {0x00000040, 0x00000068, 0x00000080, 0x00000098};
const u32 data_020df55c[15] = {
    (u32) &data_020eb0a0, (u32) &data_020eb054, (u32) &data_020eb024, (u32) &data_020eb0b4, (u32) &data_020eb0d0,
    0x00400851,           0x00000004,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000};
