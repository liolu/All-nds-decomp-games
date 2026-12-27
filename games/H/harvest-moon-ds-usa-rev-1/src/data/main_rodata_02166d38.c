/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02166d1c[];
extern u8 data_02166f88[];
extern u8 data_021670d4[];

const u32 data_02166d38[4]  = {0x018000E8, 0x00050003, 0x01800108, 0x00050001};
const u32 data_02166d48[12] = {(u32) &data_02166f88, 0x00FF0004, 0x00000009, (u32) &data_021670d4, 0x00FF0104, 0x0000000B,
                               (u32) &data_02166d1c, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02166d78[14] = {0x00C00340, 0xFFFF0004, 0x01080340, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x01180388,
                               0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01280608, 0xFFFF0004};
