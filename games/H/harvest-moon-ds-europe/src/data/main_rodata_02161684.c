/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02161584[];
extern u8 data_0216171c[];
extern u8 data_0216189c[];
extern u8 data_021619dc[];

const u32 data_02161684[2]  = {0x00800038, 0xFFFF0002};
const u32 data_0216168c[3]  = {0x00000006, 0x00000012, (u32) &data_02161584};
const u32 data_02161698[4]  = {0x00980070, 0x00050003, 0x009800A0, 0x00050001};
const u32 data_021616a8[14] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01B80290, 0xFFFF0004};
const u32 data_021616e0[15] = {(u32) &data_0216189c, 0xFFFF0000, 0x00000008, (u32) &data_0216171c, 0xFFFF0100, 0x00000006,
                               (u32) &data_021619dc, 0xFFFFFF06, 0x0000000A, (u32) &data_0216168c, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
