/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02161b90[];
extern u8 data_02161bb8[];
extern u8 data_02161bc8[];
extern u8 data_02161be8[];

const u32 data_02161c84[4]  = {0x00500010, 0x00140000, 0x00500048, 0x00140000};
const u32 data_02161c94[12] = {0x00000006, 0x0000001A, (u32) &data_02161be8, 0x00000007, 0x00000019, (u32) &data_02161bc8,
                               0x00000011, 0x0000001B, (u32) &data_02161bb8, 0x00000016, 0x0000001A, (u32) &data_02161b90};
