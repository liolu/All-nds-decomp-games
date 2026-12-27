/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02175e1c[];
extern u8 data_02175e3c[];
extern u8 data_02175e54[];
extern u8 data_02175e64[];
extern u8 data_02175e6c[];
extern u8 data_02175e7c[];
extern u8 data_02175e84[];
extern u8 data_02175e94[];
extern u8 data_02175eac[];
extern u8 data_02175eb4[];
extern u8 data_02175ecc[];
extern u8 data_02175ed4[];
extern u8 data_02175eec[];
extern u8 data_02175ef4[];
extern u8 data_02175efc[];
extern u8 data_02175f0c[];
extern u8 data_02175f14[];
extern u8 data_02175f24[];
extern u8 data_02175f2c[];
extern u8 data_02175f34[];
extern u8 data_02175f3c[];
extern u8 data_02175f44[];
extern u8 data_02175f4c[];
extern u8 data_02175f54[];
extern u8 data_02175f5c[];
extern u8 data_02175f6c[];
extern u8 data_02175f74[];
extern u8 data_02175f7c[];
extern u8 data_02175f84[];
extern u8 data_02175f8c[];
extern u8 data_02175f94[];
extern u8 data_02175f9c[];
extern u8 data_02175fc4[];
extern u8 data_02175fe4[];

const u32 data_02176484[28] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0,
                               0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x00880590, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01B80290, 0xFFFF0004};
const u32 data_021764f4[30] = {0x00000006, 0x0000001F, (u32) &data_02175f44, 0x0000000A, 0x00000002, (u32) &data_02175f6c,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02175e94, 0xFFFFFFFF, 0x00000004, (u32) &data_02175e64,
                               0xFFFFFFFF, 0x00000004, (u32) &data_02175e7c, 0x00000011, 0x00000004, (u32) &data_02175ef4,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02175e6c, 0xFFFFFFFF, 0x00000002, (u32) &data_02175f4c,
                               0xFFFFFFFF, 0x00000019, (u32) &data_02175ecc, 0x00000016, 0x0000001F, (u32) &data_02175e3c};
const u32 data_0217656c[33] = {0x00000006, 0x0000000F, (u32) &data_02175f94, 0x00050008, 0x00000000, (u32) &data_02175f74,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02175f5c, 0xFFFFFFFF, 0x00000009, (u32) &data_02175f34,
                               0xFFFFFFFF, 0x00000009, (u32) &data_02175f14, 0x00000011, 0x00000009, (u32) &data_02175efc,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02175ed4, 0xFFFFFFFF, 0x00000016, (u32) &data_02175eb4,
                               0x00050016, 0x00000002, (u32) &data_02175e84, 0xFFFFFFFF, 0x00000000, (u32) &data_02175eac,
                               0xFFFFFFFF, 0x0000000F, (u32) &data_02175f84};
const u32 data_021765f0[36] = {0x00000100, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x010001E8, 0xFFFF0004, 0x012001E8, 0xFFFF0004,
                               0x012002D0, 0xFFFF0004, 0x010802D0, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x01180388, 0xFFFF0004,
                               0x01180578, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x00880590, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x006005A0, 0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x004805B0, 0xFFFF0004, 0x002805B0, 0xFFFF0004,
                               0x002805C8, 0xFFFF0004, 0x000005C8, 0xFFFF0004};
const u32 data_02176680[39] = {0x00000006, 0x0000000F, (u32) &data_02175f9c, 0x00050008, 0x00000000, (u32) &data_02175f8c,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02175f7c, 0xFFFFFFFF, 0x00000003, (u32) &data_02175f3c,
                               0xFFFFFFFF, 0x00000004, (u32) &data_02175eec, 0xFFFFFFFF, 0x00000004, (u32) &data_02175f24,
                               0x00000011, 0x00000004, (u32) &data_02175e54, 0xFFFFFFFF, 0x00000003, (u32) &data_02175f2c,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02175f54, 0xFFFFFFFF, 0x00000019, (u32) &data_02175f0c,
                               0x00000016, 0x00000002, (u32) &data_02175e1c, 0xFFFFFFFF, 0x00000000, (u32) &data_02175fe4,
                               0xFFFFFFFF, 0x0000000F, (u32) &data_02175fc4};
const u32 data_0217671c[40] = {0x00000288, 0xFFFF0004, 0x00300288, 0xFFFF0004, 0x00300280, 0xFFFF0004, 0x00500280, 0xFFFF0004,
                               0x00500240, 0xFFFF0004, 0x00FC0240, 0xFFFF0004, 0x00FC0238, 0xFFFF0004, 0x01600238, 0xFFFF0004,
                               0x01600258, 0xFFFF0004, 0x01780258, 0xFFFF0004, 0x01780268, 0xFFFF0004, 0x01900268, 0xFFFF0004,
                               0x01900278, 0xFFFF0004, 0x01B00278, 0xFFFF0004, 0x01B00280, 0xFFFF0004, 0x01C80280, 0xFFFF0004,
                               0x01C80308, 0xFFFF0004, 0x01E00308, 0xFFFF0004, 0x01E00410, 0xFFFF0004, 0x02880410, 0xFFFF0004};
