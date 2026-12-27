/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021667b8[];
extern u8 data_021667c8[];
extern u8 data_021667d8[];
extern u8 data_021667e0[];
extern u8 data_021667f8[];
extern u8 data_02166800[];
extern u8 data_02166818[];
extern u8 data_02166850[];
extern u8 data_02166868[];
extern u8 data_021668b0[];
extern u8 data_021668c0[];
extern u8 data_021668d0[];
extern u8 data_021668e0[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_02166cc8[39] = {0x00000006, 0x00000009, (u32) &data_02166868, 0x00000008, 0x00000009, (u32) &data_02166850,
                               0xFFFFFFFF, 0x00000009, (u32) &data_02166800, 0x0000000C, 0x00000009, (u32) &data_021667d8,
                               0xFFFFFFFF, 0x00000002, (u32) &data_021667f8, 0xFFFFFFFF, 0x00000000, (u32) &data_02166818,
                               0xFFFFFFFF, 0x0000000A, (u32) &data_021667c8, 0x00000013, 0x00000000, (u32) &data_021667e0,
                               0xFFFFFFFF, 0x00000002, (u32) &data_021667b8, 0xFFFFFFFF, 0x00000009, (u32) &data_021668e0,
                               0xFFFFFFFF, 0x00000009, (u32) &data_021668d0, 0x00000017, 0x00000009, (u32) &data_021668c0,
                               0xFFFFFFFF, 0x00000009, (u32) &data_021668b0};
const u32 data_02166d64[54] = {
    0x01000140,           0xFFFF0004, 0x01000120,           0xFFFF0004, 0x01600120, 0xFFFF0004, 0x01600130, 0xFFFF0004,
    0x01700130,           0xFFFF0004, 0x01700148,           0xFFFF0004, 0x01800148, 0xFFFF0004, 0x018001D8, 0xFFFF0004,
    0x017801D8,           0xFFFF0004, 0x01780208,           0xFFFF0004, 0x01680208, 0xFFFF0004, 0x016802A0, 0xFFFF0004,
    0x017002A0,           0xFFFF0004, 0x017002B0,           0xFFFF0004, 0x01E002B0, 0xFFFF0004, 0x01E002A0, 0xFFFF0004,
    0x01F802A0,           0xFFFF0004, 0x01F80288,           0xFFFF0004, 0x02100288, 0xFFFF0004, 0x02100250, 0xFFFF0004,
    (u32) &data_02200250, 0xFFFF0004, (u32) &data_022000fc, 0xFFFF0004, 0x023000FC, 0xFFFF0004, 0x023000D4, 0xFFFF0004,
    0x024800D4,           0xFFFF0004, 0x024800BC,           0xFFFF0004, 0x029000BC, 0xFFFF0004};
