/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02167c08[];
extern u8 data_02167e74[];
extern u8 data_02167fc0[];

const u32 data_02167c24[4]  = {0x018000E8, 0x00050003, 0x01800108, 0x00050001};
const u32 data_02167c34[12] = {(u32) &data_02167e74, 0x00FF0004, 0x00000009, (u32) &data_02167fc0, 0x00FF0104, 0x0000000B,
                               (u32) &data_02167c08, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02167c64[14] = {0x00C00340, 0xFFFF0004, 0x01080340, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x01180388,
                               0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01280608, 0xFFFF0004};
