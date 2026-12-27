/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021548ec[];
extern u8 data_021549d8[];
extern u8 data_02154b08[];
extern u8 data_02154bd8[];

const u32 data_0215494c[2]  = {(u32) &data_02154bd8, 0x0000000E};
const u32 data_02154954[3]  = {0x00000006, 0x00000014, (u32) &data_021548ec};
const u32 data_02154960[12] = {(u32) &data_02154b08, 0xFFFFFF00, 0x00000008, (u32) &data_021549d8, 0xFFFFFF06, 0x00000006,
                               (u32) &data_02154954, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02154990[18] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578, 0xFFFF0004,
                               0x01180388, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x010802D0, 0xFFFF0004,
                               0x012002D0, 0xFFFF0004, 0x01200290, 0xFFFF0004, 0x00C00290, 0xFFFF0004};
