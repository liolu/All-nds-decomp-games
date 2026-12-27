/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0215c174[];
extern u8 data_0215c18c[];
extern u8 data_0215c19c[];
extern u8 data_0215c1ac[];
extern u8 data_0215c1bc[];
extern u8 data_0215c1f4[];
extern u8 data_0215c204[];
extern u8 data_0215c214[];
extern u8 data_0215c21c[];
extern u8 data_0215c224[];
extern u8 data_0215c234[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_0215c58c[28] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0,
                               0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x00880590, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
const u32 data_0215c5fc[33] = {0x00000006, 0x00000020, (u32) &data_0215c224, 0x00000008, 0x00000002, (u32) &data_0215c214,
                               0xFFFFFFFF, 0x00000015, (u32) &data_0215c204, 0x0005000D, 0x00000002, (u32) &data_0215c1ac,
                               0xFFFFFFFF, 0x00000008, (u32) &data_0215c18c, 0xFFFFFFFF, 0x00000007, (u32) &data_0215c174,
                               0xFFFFFFFF, 0x00000007, (u32) &data_0215c234, 0x00000014, 0x00000007, (u32) &data_0215c21c,
                               0xFFFFFFFF, 0x00000008, (u32) &data_0215c1f4, 0xFFFFFFFF, 0x00000002, (u32) &data_0215c19c,
                               0xFFFFFFFF, 0x00000020, (u32) &data_0215c1bc};
const u32 data_0215c680[42] = {0x018000E8,           0xFFFF0004, 0x018001D8, 0xFFFF0004, 0x017801D8,           0xFFFF0004,
                               0x01780208,           0xFFFF0004, 0x01680208, 0xFFFF0004, 0x016802A0,           0xFFFF0004,
                               0x017002A0,           0xFFFF0004, 0x017002B0, 0xFFFF0004, 0x01E002B0,           0xFFFF0004,
                               0x01E002A0,           0xFFFF0004, 0x01F802A0, 0xFFFF0004, 0x01F80288,           0xFFFF0004,
                               0x02100288,           0xFFFF0004, 0x02100250, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004,
                               (u32) &data_022000fc, 0xFFFF0004, 0x023000FC, 0xFFFF0004, 0x023000D4,           0xFFFF0004,
                               0x024800D4,           0xFFFF0004, 0x024800BC, 0xFFFF0004, 0x029000BC,           0xFFFF0004};
const u32 data_0215c728[44] = {
    0x029000BC, 0xFFFF0004, 0x024800BC,           0xFFFF0004, 0x024800D4,           0xFFFF0004, 0x023000D4, 0xFFFF0004,
    0x023000FC, 0xFFFF0004, (u32) &data_022000fc, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004, 0x02100250, 0xFFFF0004,
    0x02100288, 0xFFFF0004, 0x01F80288,           0xFFFF0004, 0x01F802A0,           0xFFFF0004, 0x01E002A0, 0xFFFF0004,
    0x01E002B0, 0xFFFF0004, 0x017002B0,           0xFFFF0004, 0x017002A0,           0xFFFF0004, 0x016802A0, 0xFFFF0004,
    0x01680208, 0xFFFF0004, 0x01780208,           0xFFFF0004, 0x017801D8,           0xFFFF0004, 0x018001D8, 0xFFFF0004,
    0x01800148, 0xFFFF0004, 0x018000E8,           0xFFFF0004};
