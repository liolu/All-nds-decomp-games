/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f8d6c[];
extern u8 data_020f8ed4[];
extern u8 data_020f8f64[];
extern u8 data_020f8f7c[];
extern u8 data_020f8ff4[];

const u32 data_020d9768[6]  = {0x00600064, 0x007D0096, 0x00600064, 0xFF410050, 0x00600078, 0x00A000AA};
const u32 data_020d9780[8]  = {0x014000A0, 0x00A80001, 0x0078000F, 0x00020138, 0x001900A7, 0x015800CC, 0x00A60003, 0x00000023};
const u32 data_020d97a0[9]  = {(u32) &data_020f8f64, 0x000A0028, 0x00000000, (u32) &data_020f8ed4, 0x001E0028, 0x00000000,
                               0x00000000,           0x00000000, 0x00000000};
const u32 data_020d97c4[12] = {(u32) &data_020f8f7c, 0x0001001E, 0x00000000, (u32) &data_020f8d6c, 0x00000000, 0x00000000,
                               (u32) &data_020f8ff4, 0x00010028, 0x00000000, 0x00000000,           0x00000000, 0x00000000};
