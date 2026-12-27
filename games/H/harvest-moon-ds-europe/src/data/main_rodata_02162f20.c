/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02162e78[];
extern u8 data_02162ea8[];
extern u8 data_02162ec8[];
extern u8 data_02162f08[];
extern u8 data_02162f88[];

const u32 data_02162f20[2]  = {(u32) &data_02162f88, 0x00000006};
const u32 data_02162f28[3]  = {0x00000006, 0x00000014, (u32) &data_02162ec8};
const u32 data_02162f34[9]  = {0x00000006,           0x00000014, (u32) &data_02162f08, 0x00000009,          0x00000013,
                               (u32) &data_02162ea8, 0x00000015, 0x00000014,           (u32) &data_02162e78};
const u32 data_02162f58[12] = {0x00C00290, 0xFFFF0004, 0x01200290, 0xFFFF0004, 0x012001E8, 0xFFFF0004,
                               0x010001E8, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x00000100, 0xFFFF0004};
