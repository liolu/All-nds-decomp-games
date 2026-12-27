/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02157f50[];
extern u8 data_02157f68[];
extern u8 data_02157f88[];
extern u8 data_02157fa8[];
extern u8 data_02157fb8[];
extern u8 data_02157fc4[];
extern u8 data_02157fd0[];
extern u8 data_0215801c[];

const u32 data_0215804c[12] = {0x00000006, 0x00000030, (u32) &data_02157fa8, 0x0000000C, 0x00000030, (u32) &data_02157f88,
                               0x00000013, 0x00000030, (u32) &data_02157f68, 0x00000016, 0x00000030, (u32) &data_02157f50};
const u32 data_0215807c[18] = {(u32) &data_02157fb8, 0xFFFFFF00, 0x00000001, (u32) &data_02157fc4, 0xFFFFFF08, 0x00000001,
                               (u32) &data_0215801c, 0xFF05FF00, 0x00000004, (u32) &data_02157fd0, 0xFF05FF0E, 0x00000001,
                               (u32) &data_0215804c, 0xFF05FF08, 0x00000004, 0x00000000,           0x00000000, 0x00000000};
