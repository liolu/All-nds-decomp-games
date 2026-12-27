/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02174b50[];
extern u8 data_02174b88[];
extern u8 data_02174ba8[];
extern u8 data_02174bb0[];
extern u8 data_02174bd0[];
extern u8 data_02174bd8[];
extern u8 data_02174bf8[];
extern u8 data_02174c08[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_02174e44[22] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x00880590, 0xFFFF0004,
                               0x00600590, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x004805B0, 0xFFFF0004,
                               0x002805B0, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x000005C8, 0xFFFF0004};
const u32 data_02174e9c[24] = {0x00000006, 0x00000020, (u32) &data_02174bb0, 0x00050008, 0x00000002, (u32) &data_02174bd8,
                               0xFFFFFFFF, 0x00000008, (u32) &data_02174b50, 0xFFFFFFFF, 0x00000008, (u32) &data_02174c08,
                               0x00000010, 0x00000008, (u32) &data_02174b88, 0xFFFFFFFF, 0x00000002, (u32) &data_02174bd0,
                               0xFFFFFFFF, 0x00000019, (u32) &data_02174ba8, 0x00000015, 0x00000020, (u32) &data_02174bf8};
const u32 data_02174efc[28] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0,
                               0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x00880590, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
const u32 data_02174f6c[30] = {0x015002D8,           0xFFFF0004, 0x015002B0, 0xFFFF0004, 0x01E002B0,           0xFFFF0004,
                               0x01E002A0,           0xFFFF0004, 0x01F802A0, 0xFFFF0004, 0x01F80288,           0xFFFF0004,
                               0x02100288,           0xFFFF0004, 0x02100250, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004,
                               (u32) &data_022000fc, 0xFFFF0004, 0x023000FC, 0xFFFF0004, 0x023000D4,           0xFFFF0004,
                               0x024800D4,           0xFFFF0004, 0x024800BC, 0xFFFF0004, 0x029000BC,           0xFFFF0004};
