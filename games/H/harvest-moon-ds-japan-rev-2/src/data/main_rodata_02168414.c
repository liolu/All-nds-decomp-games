/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02166e50[];
extern u8 data_02166e5c[];
extern u8 data_02166e68[];
extern u8 data_02167244[];
extern u8 data_02167274[];
extern u8 data_02167384[];
extern u8 data_021673c0[];
extern u8 data_02167e6c[];
extern u8 data_02167ed8[];
extern u8 data_02167f44[];
extern u8 data_02167fc8[];
extern u8 data_0216804c[];
extern u8 data_021680dc[];
extern u8 data_02168178[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_02168414[44] = {
    0x029000BC, 0xFFFF0004, 0x024800BC,           0xFFFF0004, 0x024800D4,           0xFFFF0004, 0x023000D4, 0xFFFF0004,
    0x023000FC, 0xFFFF0004, (u32) &data_022000fc, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004, 0x02100250, 0xFFFF0004,
    0x02100288, 0xFFFF0004, 0x01F80288,           0xFFFF0004, 0x01F802A0,           0xFFFF0004, 0x01E002A0, 0xFFFF0004,
    0x01E002B0, 0xFFFF0004, 0x017002B0,           0xFFFF0004, 0x017002A0,           0xFFFF0004, 0x016802A0, 0xFFFF0004,
    0x01680208, 0xFFFF0004, 0x01780208,           0xFFFF0004, 0x017801D8,           0xFFFF0004, 0x018001D8, 0xFFFF0004,
    0x01800148, 0xFFFF0004, 0x018000E8,           0xFFFF0004};
const u32 data_021684c4[45] = {(u32) &data_02167fc8, 0xFFFF0000, 0x0000000B, (u32) &data_021673c0, 0xFFFF0100, 0x00000005,
                               (u32) &data_02168178, 0xFFFF0003, 0x0000000D, (u32) &data_02167ed8, 0xFFFF0103, 0x00000009,
                               (u32) &data_02166e68, 0xFFFFFF08, 0x00000001, (u32) &data_02167244, 0xFF05FF00, 0x00000004,
                               (u32) &data_0216804c, 0xFF05FF03, 0x0000000C, (u32) &data_02166e5c, 0xFF05FF0D, 0x00000001,
                               (u32) &data_02167274, 0xFF05FF08, 0x00000004, (u32) &data_02167f44, 0xFF0B0000, 0x0000000B,
                               (u32) &data_02167384, 0xFF0B0100, 0x00000005, (u32) &data_021680dc, 0xFF0B0003, 0x0000000D,
                               (u32) &data_02167e6c, 0xFF0B0103, 0x00000009, (u32) &data_02166e50, 0xFF0BFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
