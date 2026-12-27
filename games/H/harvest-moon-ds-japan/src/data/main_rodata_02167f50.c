/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02167b38[];
extern u8 data_02167b40[];
extern u8 data_02167b68[];
extern u8 data_02167b70[];
extern u8 data_02167b80[];
extern u8 data_02167bb0[];
extern u8 data_02167bb8[];
extern u8 data_02167bd8[];
extern u8 data_02167be0[];
extern u8 data_02167be8[];
extern u8 data_02167bf8[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_02167f50[28] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0,
                               0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x00880590, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
const u32 data_02167fc0[33] = {0x00000006, 0x00000020, (u32) &data_02167be8, 0x00000008, 0x00000002, (u32) &data_02167bd8,
                               0xFFFFFFFF, 0x00000015, (u32) &data_02167bb0, 0x0005000D, 0x00000002, (u32) &data_02167b68,
                               0xFFFFFFFF, 0x00000008, (u32) &data_02167b70, 0xFFFFFFFF, 0x00000007, (u32) &data_02167b38,
                               0xFFFFFFFF, 0x00000007, (u32) &data_02167bf8, 0x00000014, 0x00000007, (u32) &data_02167be0,
                               0xFFFFFFFF, 0x00000008, (u32) &data_02167bb8, 0xFFFFFFFF, 0x00000002, (u32) &data_02167b40,
                               0xFFFFFFFF, 0x00000020, (u32) &data_02167b80};
const u32 data_02168044[42] = {0x018000E8,           0xFFFF0004, 0x018001D8, 0xFFFF0004, 0x017801D8,           0xFFFF0004,
                               0x01780208,           0xFFFF0004, 0x01680208, 0xFFFF0004, 0x016802A0,           0xFFFF0004,
                               0x017002A0,           0xFFFF0004, 0x017002B0, 0xFFFF0004, 0x01E002B0,           0xFFFF0004,
                               0x01E002A0,           0xFFFF0004, 0x01F802A0, 0xFFFF0004, 0x01F80288,           0xFFFF0004,
                               0x02100288,           0xFFFF0004, 0x02100250, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004,
                               (u32) &data_022000fc, 0xFFFF0004, 0x023000FC, 0xFFFF0004, 0x023000D4,           0xFFFF0004,
                               0x024800D4,           0xFFFF0004, 0x024800BC, 0xFFFF0004, 0x029000BC,           0xFFFF0004};
const u32 data_021680ec[44] = {
    0x029000BC, 0xFFFF0004, 0x024800BC,           0xFFFF0004, 0x024800D4,           0xFFFF0004, 0x023000D4, 0xFFFF0004,
    0x023000FC, 0xFFFF0004, (u32) &data_022000fc, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004, 0x02100250, 0xFFFF0004,
    0x02100288, 0xFFFF0004, 0x01F80288,           0xFFFF0004, 0x01F802A0,           0xFFFF0004, 0x01E002A0, 0xFFFF0004,
    0x01E002B0, 0xFFFF0004, 0x017002B0,           0xFFFF0004, 0x017002A0,           0xFFFF0004, 0x016802A0, 0xFFFF0004,
    0x01680208, 0xFFFF0004, 0x01780208,           0xFFFF0004, 0x017801D8,           0xFFFF0004, 0x018001D8, 0xFFFF0004,
    0x01800148, 0xFFFF0004, 0x018000E8,           0xFFFF0004};
