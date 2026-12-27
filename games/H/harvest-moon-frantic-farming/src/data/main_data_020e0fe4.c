/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e026c[];
extern u8 data_020e0dc8[];
extern u8 data_020e0fdc[];

u32 data_020e0fe4[3] = {(u32) &data_020e026c, (u32) &data_020e0fdc, (u32) &data_020e0dc8};
u32 data_020e0ff0[7] = {0x656C6C69, 0x206C6167, 0x746F6C73, 0x5D64255B, 0x00000000, 0x00000000, (u32) &data_020e0fe4};
