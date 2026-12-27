/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02155b5c[];
extern u8 data_02155cf4[];
extern u8 data_02155e74[];
extern u8 data_02155fb4[];

const u32 data_02155c5c[2]  = {0x00800038, 0xFFFF0002};
const u32 data_02155c64[3]  = {0x00000006, 0x00000012, (u32) &data_02155b5c};
const u32 data_02155c70[4]  = {0x00980070, 0x00050003, 0x009800A0, 0x00050001};
const u32 data_02155c80[14] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01B80290, 0xFFFF0004};
const u32 data_02155cb8[15] = {(u32) &data_02155e74, 0xFFFF0000, 0x00000008, (u32) &data_02155cf4, 0xFFFF0100, 0x00000006,
                               (u32) &data_02155fb4, 0xFFFFFF06, 0x0000000A, (u32) &data_02155c64, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
