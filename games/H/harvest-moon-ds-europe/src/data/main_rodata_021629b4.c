/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02162944[];
extern u8 data_02162964[];
extern u8 data_02162aec[];

const u32 data_021629b4[2]  = {(u32) &data_02162944, 0x00000001};
const u32 data_021629bc[3]  = {0x00000006, 0x00000021, (u32) &data_02162964};
const u32 data_021629c8[8]  = {0x01B80290, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
const u32 data_021629e8[9]  = {(u32) &data_02162aec, 0x00FFFF03, 0x00000009, (u32) &data_021629bc, 0x00FFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
const u32 data_02162a0c[10] = {0x00D80260, 0xFFFF0004, 0x01080260, 0xFFFF0004, 0x01080070,
                               0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
