/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0215fa70[];
extern u8 data_0215ff0c[];
extern u8 data_0215ff84[];

const u32 data_0215fb08[2]  = {0x00800048, 0xFFFF0000};
const u32 data_0215fb10[3]  = {0x00000006, 0x00000020, (u32) &data_0215fa70};
const u32 data_0215fb1c[8]  = {0x01B80290, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
const u32 data_0215fb3c[12] = {(u32) &data_0215ff84, 0x00FF0005, 0x0000000B, (u32) &data_0215ff0c, 0x00FF0105, 0x0000000A,
                               (u32) &data_0215fb10, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_0215fb6c[14] = {0x01D803E8, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01280608, 0xFFFF0004};
