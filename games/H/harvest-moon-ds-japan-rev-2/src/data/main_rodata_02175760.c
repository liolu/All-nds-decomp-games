/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021750f8[];
extern u8 data_02175118[];
extern u8 data_02175130[];
extern u8 data_02175140[];
extern u8 data_02175148[];
extern u8 data_02175158[];
extern u8 data_02175160[];
extern u8 data_02175170[];
extern u8 data_02175188[];
extern u8 data_02175190[];
extern u8 data_021751a8[];
extern u8 data_021751b0[];
extern u8 data_021751c8[];
extern u8 data_021751d0[];
extern u8 data_021751d8[];
extern u8 data_021751e8[];
extern u8 data_021751f0[];
extern u8 data_02175200[];
extern u8 data_02175208[];
extern u8 data_02175210[];
extern u8 data_02175218[];
extern u8 data_02175220[];
extern u8 data_02175228[];
extern u8 data_02175230[];
extern u8 data_02175238[];
extern u8 data_02175248[];
extern u8 data_02175250[];
extern u8 data_02175258[];
extern u8 data_02175260[];
extern u8 data_02175268[];
extern u8 data_02175270[];
extern u8 data_02175278[];
extern u8 data_021752a0[];
extern u8 data_021752c0[];

const u32 data_02175760[28] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0,
                               0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x00880590, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01B80290, 0xFFFF0004};
const u32 data_021757d0[30] = {0x00000006, 0x0000001F, (u32) &data_02175220, 0x0000000A, 0x00000002, (u32) &data_02175248,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02175170, 0xFFFFFFFF, 0x00000004, (u32) &data_02175140,
                               0xFFFFFFFF, 0x00000004, (u32) &data_02175158, 0x00000011, 0x00000004, (u32) &data_021751d0,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02175148, 0xFFFFFFFF, 0x00000002, (u32) &data_02175228,
                               0xFFFFFFFF, 0x00000019, (u32) &data_021751a8, 0x00000016, 0x0000001F, (u32) &data_02175118};
const u32 data_02175848[33] = {0x00000006, 0x0000000F, (u32) &data_02175270, 0x00050008, 0x00000000, (u32) &data_02175250,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02175238, 0xFFFFFFFF, 0x00000009, (u32) &data_02175210,
                               0xFFFFFFFF, 0x00000009, (u32) &data_021751f0, 0x00000011, 0x00000009, (u32) &data_021751d8,
                               0xFFFFFFFF, 0x00000002, (u32) &data_021751b0, 0xFFFFFFFF, 0x00000016, (u32) &data_02175190,
                               0x00050016, 0x00000002, (u32) &data_02175160, 0xFFFFFFFF, 0x00000000, (u32) &data_02175188,
                               0xFFFFFFFF, 0x0000000F, (u32) &data_02175260};
const u32 data_021758cc[36] = {0x00000100, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x010001E8, 0xFFFF0004, 0x012001E8, 0xFFFF0004,
                               0x012002D0, 0xFFFF0004, 0x010802D0, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x01180388, 0xFFFF0004,
                               0x01180578, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x00880590, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x006005A0, 0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x004805B0, 0xFFFF0004, 0x002805B0, 0xFFFF0004,
                               0x002805C8, 0xFFFF0004, 0x000005C8, 0xFFFF0004};
const u32 data_0217595c[39] = {0x00000006, 0x0000000F, (u32) &data_02175278, 0x00050008, 0x00000000, (u32) &data_02175268,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02175258, 0xFFFFFFFF, 0x00000003, (u32) &data_02175218,
                               0xFFFFFFFF, 0x00000004, (u32) &data_021751c8, 0xFFFFFFFF, 0x00000004, (u32) &data_02175200,
                               0x00000011, 0x00000004, (u32) &data_02175130, 0xFFFFFFFF, 0x00000003, (u32) &data_02175208,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02175230, 0xFFFFFFFF, 0x00000019, (u32) &data_021751e8,
                               0x00000016, 0x00000002, (u32) &data_021750f8, 0xFFFFFFFF, 0x00000000, (u32) &data_021752c0,
                               0xFFFFFFFF, 0x0000000F, (u32) &data_021752a0};
const u32 data_021759f8[40] = {0x00000288, 0xFFFF0004, 0x00300288, 0xFFFF0004, 0x00300280, 0xFFFF0004, 0x00500280, 0xFFFF0004,
                               0x00500240, 0xFFFF0004, 0x00FC0240, 0xFFFF0004, 0x00FC0238, 0xFFFF0004, 0x01600238, 0xFFFF0004,
                               0x01600258, 0xFFFF0004, 0x01780258, 0xFFFF0004, 0x01780268, 0xFFFF0004, 0x01900268, 0xFFFF0004,
                               0x01900278, 0xFFFF0004, 0x01B00278, 0xFFFF0004, 0x01B00280, 0xFFFF0004, 0x01C80280, 0xFFFF0004,
                               0x01C80308, 0xFFFF0004, 0x01E00308, 0xFFFF0004, 0x01E00410, 0xFFFF0004, 0x02880410, 0xFFFF0004};
