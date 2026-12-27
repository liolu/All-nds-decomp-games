/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02170ec8[];
extern u8 data_02170f38[];

const u32 data_02170ef4[8] = {0x01400158, 0xFFFF0004, 0x01000158, 0xFFFF0004, 0x01000078, 0xFFFF0004, 0x01100078, 0xFFFF0004};
const u32 data_02170f14[9] = {(u32) &data_02170f38, 0xFF10FF00, 0x00000005, (u32) &data_02170ec8, 0xFF10FF08, 0x00000001,
                              0x00000000,           0x00000000, 0x00000000};
