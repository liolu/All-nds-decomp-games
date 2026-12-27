/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02152340[];
extern u8 data_02152350[];
extern u8 data_02152360[];
extern u8 data_02152390[];
extern u8 data_021523a0[];
extern u8 data_02152400[];
extern u8 data_021524d8[];

const u32 data_02152684[14] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01B80290, 0xFFFF0004};
const u32 data_021526bc[21] = {0x00000006, 0x00000017, (u32) &data_021523a0, 0x00050008, 0x00000002, (u32) &data_021524d8,
                               0xFFFFFFFF, 0x00000008, (u32) &data_02152340, 0xFFFFFFFF, 0xFFFFFFFF, (u32) &data_02152350,
                               0x00000015, 0x00000008, (u32) &data_02152400, 0xFFFFFFFF, 0x00000002, (u32) &data_02152390,
                               0xFFFFFFFF, 0x00000017, (u32) &data_02152360};
