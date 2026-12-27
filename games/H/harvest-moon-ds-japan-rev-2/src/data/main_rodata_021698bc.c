/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02169824[];
extern u8 data_02169cc0[];
extern u8 data_02169d38[];

const u32 data_021698bc[2]  = {0x00800048, 0xFFFF0000};
const u32 data_021698c4[3]  = {0x00000006, 0x00000020, (u32) &data_02169824};
const u32 data_021698d0[8]  = {0x01B80290, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
const u32 data_021698f0[12] = {(u32) &data_02169d38, 0x00FF0005, 0x0000000B, (u32) &data_02169cc0, 0x00FF0105, 0x0000000A,
                               (u32) &data_021698c4, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02169920[14] = {0x01D803E8, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01280608, 0xFFFF0004};
