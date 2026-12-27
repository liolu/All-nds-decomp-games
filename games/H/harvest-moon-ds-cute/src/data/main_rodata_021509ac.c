/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021507b8[];
extern u8 data_021507c0[];
extern u8 data_021507e0[];
extern u8 data_021507e8[];
extern u8 data_021507f8[];
extern u8 data_02150848[];
extern u8 data_02150868[];
extern u8 data_02150878[];
extern u8 data_02150888[];

const u32 data_021509ac[16] = {0x00C00340, 0xFFFF0004, 0x01080340, 0xFFFF0004, 0x010802D0, 0xFFFF0004, 0x012002D0, 0xFFFF0004,
                               0x012001E8, 0xFFFF0004, 0x010001E8, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x00000100, 0xFFFF0004};
const u32 data_021509ec[24] = {0x00000100, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x010001E8, 0xFFFF0004, 0x012001E8, 0xFFFF0004,
                               0x012002D0, 0xFFFF0004, 0x010802D0, 0xFFFF0004, 0x01080324, 0xFFFF0004, 0x01B00324, 0xFFFF0004,
                               0x01B002F0, 0xFFFF0004, 0x01F002F0, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
const u32 data_02150a4c[27] = {0x00000006, 0x00000021, (u32) &data_02150848, 0x00050008, 0x00000002, (u32) &data_021507e0,
                               0xFFFFFFFF, 0x00000015, (u32) &data_021507e8, 0x0000000D, 0x00000002, (u32) &data_021507f8,
                               0xFFFFFFFF, 0x00000009, (u32) &data_021507c0, 0xFFFFFFFF, 0x00000009, (u32) &data_021507b8,
                               0x00000014, 0x00000009, (u32) &data_02150888, 0xFFFFFFFF, 0x00000002, (u32) &data_02150878,
                               0xFFFFFFFF, 0x00000021, (u32) &data_02150868};
