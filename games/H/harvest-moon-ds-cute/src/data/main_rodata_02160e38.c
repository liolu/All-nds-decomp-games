/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02160800[];
extern u8 data_02160818[];
extern u8 data_02160840[];
extern u8 data_02160870[];
extern u8 data_02160898[];
extern u8 data_021608a8[];
extern u8 data_021608f0[];
extern u8 data_02160908[];
extern u8 data_02160990[];

const u32 data_02160e38[24] = {0x01D803E8, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01F002F0, 0xFFFF0004, 0x01B002F0, 0xFFFF0004,
                               0x01B00324, 0xFFFF0004, 0x01080324, 0xFFFF0004, 0x010802D0, 0xFFFF0004, 0x012002D0, 0xFFFF0004,
                               0x012001E8, 0xFFFF0004, 0x010001E8, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x00000100, 0xFFFF0004};
const u32 data_02160e98[27] = {0x00000006, 0x0000001F, (u32) &data_02160840, 0x0000000A, 0x00000002, (u32) &data_02160898,
                               0xFFFFFFFF, 0x00000009, (u32) &data_021608f0, 0xFFFFFFFF, 0x00000009, (u32) &data_02160908,
                               0x00000011, 0x00000009, (u32) &data_02160990, 0xFFFFFFFF, 0x00000002, (u32) &data_02160870,
                               0xFFFFFFFF, 0x00000016, (u32) &data_02160800, 0x00050016, 0x00000002, (u32) &data_021608a8,
                               0xFFFFFFFF, 0x0000001F, (u32) &data_02160818};
const u32 data_02160f04[28] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0,
                               0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x00880590, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01B80290, 0xFFFF0004};
