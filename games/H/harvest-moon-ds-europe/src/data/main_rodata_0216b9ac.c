/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216b344[];
extern u8 data_0216b364[];
extern u8 data_0216b37c[];
extern u8 data_0216b38c[];
extern u8 data_0216b394[];
extern u8 data_0216b3a4[];
extern u8 data_0216b3ac[];
extern u8 data_0216b3bc[];
extern u8 data_0216b3d4[];
extern u8 data_0216b3dc[];
extern u8 data_0216b3f4[];
extern u8 data_0216b3fc[];
extern u8 data_0216b414[];
extern u8 data_0216b41c[];
extern u8 data_0216b424[];
extern u8 data_0216b434[];
extern u8 data_0216b43c[];
extern u8 data_0216b44c[];
extern u8 data_0216b454[];
extern u8 data_0216b45c[];
extern u8 data_0216b464[];
extern u8 data_0216b46c[];
extern u8 data_0216b474[];
extern u8 data_0216b47c[];
extern u8 data_0216b484[];
extern u8 data_0216b494[];
extern u8 data_0216b49c[];
extern u8 data_0216b4a4[];
extern u8 data_0216b4ac[];
extern u8 data_0216b4b4[];
extern u8 data_0216b4bc[];
extern u8 data_0216b4c4[];
extern u8 data_0216b4ec[];
extern u8 data_0216b50c[];

const u32 data_0216b9ac[28] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0,
                               0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x00880590, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01B80290, 0xFFFF0004};
const u32 data_0216ba1c[30] = {0x00000006, 0x0000001F, (u32) &data_0216b46c, 0x0000000A, 0x00000002, (u32) &data_0216b494,
                               0xFFFFFFFF, 0x00000003, (u32) &data_0216b3bc, 0xFFFFFFFF, 0x00000004, (u32) &data_0216b38c,
                               0xFFFFFFFF, 0x00000004, (u32) &data_0216b3a4, 0x00000011, 0x00000004, (u32) &data_0216b41c,
                               0xFFFFFFFF, 0x00000003, (u32) &data_0216b394, 0xFFFFFFFF, 0x00000002, (u32) &data_0216b474,
                               0xFFFFFFFF, 0x00000019, (u32) &data_0216b3f4, 0x00000016, 0x0000001F, (u32) &data_0216b364};
const u32 data_0216ba94[33] = {0x00000006, 0x0000000F, (u32) &data_0216b4bc, 0x00050008, 0x00000000, (u32) &data_0216b49c,
                               0xFFFFFFFF, 0x00000002, (u32) &data_0216b484, 0xFFFFFFFF, 0x00000009, (u32) &data_0216b45c,
                               0xFFFFFFFF, 0x00000009, (u32) &data_0216b43c, 0x00000011, 0x00000009, (u32) &data_0216b424,
                               0xFFFFFFFF, 0x00000002, (u32) &data_0216b3fc, 0xFFFFFFFF, 0x00000016, (u32) &data_0216b3dc,
                               0x00050016, 0x00000002, (u32) &data_0216b3ac, 0xFFFFFFFF, 0x00000000, (u32) &data_0216b3d4,
                               0xFFFFFFFF, 0x0000000F, (u32) &data_0216b4ac};
const u32 data_0216bb18[36] = {0x00000100, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x010001E8, 0xFFFF0004, 0x012001E8, 0xFFFF0004,
                               0x012002D0, 0xFFFF0004, 0x010802D0, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x01180388, 0xFFFF0004,
                               0x01180578, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x00880590, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x006005A0, 0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x004805B0, 0xFFFF0004, 0x002805B0, 0xFFFF0004,
                               0x002805C8, 0xFFFF0004, 0x000005C8, 0xFFFF0004};
const u32 data_0216bba8[39] = {0x00000006, 0x0000000F, (u32) &data_0216b4c4, 0x00050008, 0x00000000, (u32) &data_0216b4b4,
                               0xFFFFFFFF, 0x00000002, (u32) &data_0216b4a4, 0xFFFFFFFF, 0x00000003, (u32) &data_0216b464,
                               0xFFFFFFFF, 0x00000004, (u32) &data_0216b414, 0xFFFFFFFF, 0x00000004, (u32) &data_0216b44c,
                               0x00000011, 0x00000004, (u32) &data_0216b37c, 0xFFFFFFFF, 0x00000003, (u32) &data_0216b454,
                               0xFFFFFFFF, 0x00000002, (u32) &data_0216b47c, 0xFFFFFFFF, 0x00000019, (u32) &data_0216b434,
                               0x00000016, 0x00000002, (u32) &data_0216b344, 0xFFFFFFFF, 0x00000000, (u32) &data_0216b50c,
                               0xFFFFFFFF, 0x0000000F, (u32) &data_0216b4ec};
const u32 data_0216bc44[40] = {0x00000288, 0xFFFF0004, 0x00300288, 0xFFFF0004, 0x00300280, 0xFFFF0004, 0x00500280, 0xFFFF0004,
                               0x00500240, 0xFFFF0004, 0x00FC0240, 0xFFFF0004, 0x00FC0238, 0xFFFF0004, 0x01600238, 0xFFFF0004,
                               0x01600258, 0xFFFF0004, 0x01780258, 0xFFFF0004, 0x01780268, 0xFFFF0004, 0x01900268, 0xFFFF0004,
                               0x01900278, 0xFFFF0004, 0x01B00278, 0xFFFF0004, 0x01B00280, 0xFFFF0004, 0x01C80280, 0xFFFF0004,
                               0x01C80308, 0xFFFF0004, 0x01E00308, 0xFFFF0004, 0x01E00410, 0xFFFF0004, 0x02880410, 0xFFFF0004};
