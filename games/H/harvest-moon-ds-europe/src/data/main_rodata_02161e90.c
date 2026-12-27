/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02161e44[];
extern u8 data_02161eec[];
extern u8 data_02162074[];
extern u8 data_021621d4[];

const u32 data_02161e90[8]  = {0x00000100, 0xFFFF0004, 0x00900100, 0xFFFF0004, 0x00900058, 0xFFFF0004, 0x01480058, 0xFFFF0004};
const u32 data_02161eb0[15] = {(u32) &data_02162074, 0xFFFF0000, 0x00000008, (u32) &data_02161eec, 0xFFFF0100, 0x00000006,
                               (u32) &data_021621d4, 0xFFFFFF01, 0x0000000B, (u32) &data_02161e44, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
