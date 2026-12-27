/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02157314[];
extern u8 data_02157334[];
extern u8 data_021574bc[];

const u32 data_02157384[2]  = {(u32) &data_02157314, 0x00000001};
const u32 data_0215738c[3]  = {0x00000006, 0x00000021, (u32) &data_02157334};
const u32 data_02157398[8]  = {0x01B80290, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
const u32 data_021573b8[9]  = {(u32) &data_021574bc, 0x00FFFF03, 0x00000009, (u32) &data_0215738c, 0x00FFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
const u32 data_021573dc[10] = {0x00D80260, 0xFFFF0004, 0x01080260, 0xFFFF0004, 0x01080070,
                               0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
