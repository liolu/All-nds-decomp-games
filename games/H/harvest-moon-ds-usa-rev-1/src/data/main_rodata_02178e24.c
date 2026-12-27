/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02178df8[];
extern u8 data_02178fa4[];
extern u8 data_021790f0[];

const u32 data_02178e24[8]  = {0x00000100, 0xFFFF0004, 0x00900100, 0xFFFF0004, 0x00900040, 0xFFFF0004, 0x00880040, 0xFFFF0004};
const u32 data_02178e44[12] = {(u32) &data_02178fa4, 0xFFFFFF00, 0x00000009, (u32) &data_021790f0, 0xFFFFFF01, 0x0000000B,
                               (u32) &data_02178df8, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02178e74[18] = {0x00C001E8, 0xFFFF0004, 0x012001E8, 0xFFFF0004, 0x012002D0, 0xFFFF0004,
                               0x010802D0, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x01180388, 0xFFFF0004,
                               0x01180578, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01280608, 0xFFFF0004};
