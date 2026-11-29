/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020380f8[];
extern u8 data_02038104[];
extern u8 data_02038114[];
extern u8 data_0203812c[];
extern u8 data_02038150[];
extern u8 data_0203817c[];
extern u8 data_02038368[];
extern u8 data_02038378[];

u32 data_020380c0[2]  = {(u32) &data_02038378, (u32) &data_02038104};
u32 data_020380c8[12] = {(u32) &data_02038378, (u32) &data_02038150, (u32) &data_02038378, (u32) &data_0203812c,
                         (u32) &data_02038378, (u32) &data_020380f8, (u32) &data_02038368, (u32) &data_02038114,
                         (u32) &data_020380c0, (u32) &data_02038368, (u32) &data_0203817c, (u32) &data_020380c8};
