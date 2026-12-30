/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eb8cc[];
extern u8 data_020eb8dc[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];

u32 data_020eb890[2] = {(u32) &data_020fda14, (u32) &data_020eb8dc};
u32 data_020eb898[5] = {(u32) &data_020fda04, (u32) &data_020eb8cc, (u32) &data_020eb890, 0x00000000, (u32) &data_020eb898};
