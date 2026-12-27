/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02158a90[];
extern u8 data_02158aa0[];
extern u8 data_02158ab0[];

const u32 data_02158bd8[6] = {0x01C80120, 0xFFFF0004, 0x01C80100, 0xFFFF0004, 0x00000100, 0xFFFF0004};
const u32 data_02158bf0[9] = {0x00000006,           0x0000000F, (u32) &data_02158ab0, 0x0000000B,          0x0000000A,
                              (u32) &data_02158aa0, 0x00000012, 0x0000000F,           (u32) &data_02158a90};
