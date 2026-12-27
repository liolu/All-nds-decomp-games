/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02176d08[];
extern u8 data_02176d38[];
extern u8 data_02176d50[];
extern u8 data_02176d58[];
extern u8 data_02176d60[];
extern u8 data_02176d68[];
extern u8 data_02176d70[];
extern u8 data_02176d78[];
extern u8 data_02176d80[];
extern u8 data_02176da8[];
extern u8 data_02176dc0[];
extern u8 data_02176dd8[];
extern u8 data_02176de0[];
extern u8 data_02176de8[];
extern u8 data_02176df8[];
extern u8 data_02176e00[];
extern u8 data_02176e08[];
extern u8 data_02176e10[];
extern u8 data_02176e18[];
extern u8 data_02176e20[];
extern u8 data_02176e28[];
extern u8 data_02176e38[];
extern u8 data_02176e40[];
extern u8 data_02176e48[];
extern u8 data_02176e50[];
extern u8 data_02176e58[];
extern u8 data_02176e60[];
extern u8 data_02176e68[];
extern u8 data_02176e70[];
extern u8 data_02176e78[];
extern u8 data_02176e80[];
extern u8 data_02176e88[];
extern u8 data_02176eb0[];
extern u8 data_02176ed0[];

const u32 data_02177370[28] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0,
                               0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x00880590, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01B80290, 0xFFFF0004};
const u32 data_021773e0[30] = {0x00000006, 0x0000001F, (u32) &data_02176e28, 0x0000000A, 0x00000002, (u32) &data_02176e58,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02176dd8, 0xFFFFFFFF, 0x00000004, (u32) &data_02176e50,
                               0xFFFFFFFF, 0x00000004, (u32) &data_02176e10, 0x00000011, 0x00000004, (u32) &data_02176d70,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02176da8, 0xFFFFFFFF, 0x00000002, (u32) &data_02176d68,
                               0xFFFFFFFF, 0x00000019, (u32) &data_02176d78, 0x00000016, 0x0000001F, (u32) &data_02176d60};
const u32 data_02177458[33] = {0x00000006, 0x0000000F, (u32) &data_02176e80, 0x00050008, 0x00000000, (u32) &data_02176e60,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02176e48, 0xFFFFFFFF, 0x00000009, (u32) &data_02176e20,
                               0xFFFFFFFF, 0x00000009, (u32) &data_02176e00, 0x00000011, 0x00000009, (u32) &data_02176de8,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02176dc0, 0xFFFFFFFF, 0x00000016, (u32) &data_02176e68,
                               0x00050016, 0x00000002, (u32) &data_02176d58, 0xFFFFFFFF, 0x00000000, (u32) &data_02176d38,
                               0xFFFFFFFF, 0x0000000F, (u32) &data_02176e70};
const u32 data_021774dc[36] = {0x00000100, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x010001E8, 0xFFFF0004, 0x012001E8, 0xFFFF0004,
                               0x012002D0, 0xFFFF0004, 0x010802D0, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x01180388, 0xFFFF0004,
                               0x01180578, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x00880590, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x006005A0, 0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x004805B0, 0xFFFF0004, 0x002805B0, 0xFFFF0004,
                               0x002805C8, 0xFFFF0004, 0x000005C8, 0xFFFF0004};
const u32 data_0217756c[39] = {0x00000006, 0x0000000F, (u32) &data_02176e88, 0x00050008, 0x00000000, (u32) &data_02176e78,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02176e08, 0xFFFFFFFF, 0x00000003, (u32) &data_02176d80,
                               0xFFFFFFFF, 0x00000004, (u32) &data_02176d50, 0xFFFFFFFF, 0x00000004, (u32) &data_02176de0,
                               0x00000011, 0x00000004, (u32) &data_02176e38, 0xFFFFFFFF, 0x00000003, (u32) &data_02176e18,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02176e40, 0xFFFFFFFF, 0x00000019, (u32) &data_02176df8,
                               0x00000016, 0x00000002, (u32) &data_02176d08, 0xFFFFFFFF, 0x00000000, (u32) &data_02176ed0,
                               0xFFFFFFFF, 0x0000000F, (u32) &data_02176eb0};
const u32 data_02177608[40] = {0x00000288, 0xFFFF0004, 0x00300288, 0xFFFF0004, 0x00300280, 0xFFFF0004, 0x00500280, 0xFFFF0004,
                               0x00500240, 0xFFFF0004, 0x00FC0240, 0xFFFF0004, 0x00FC0238, 0xFFFF0004, 0x01600238, 0xFFFF0004,
                               0x01600258, 0xFFFF0004, 0x01780258, 0xFFFF0004, 0x01780268, 0xFFFF0004, 0x01900268, 0xFFFF0004,
                               0x01900278, 0xFFFF0004, 0x01B00278, 0xFFFF0004, 0x01B00280, 0xFFFF0004, 0x01C80280, 0xFFFF0004,
                               0x01C80308, 0xFFFF0004, 0x01E00308, 0xFFFF0004, 0x01E00410, 0xFFFF0004, 0x02880410, 0xFFFF0004};
