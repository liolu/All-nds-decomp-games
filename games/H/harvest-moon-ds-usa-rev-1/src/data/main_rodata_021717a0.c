/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02171290[];
extern u8 data_021712a0[];
extern u8 data_021712b0[];
extern u8 data_021712b8[];
extern u8 data_021712d0[];
extern u8 data_021712d8[];
extern u8 data_021712f0[];
extern u8 data_02171328[];
extern u8 data_02171340[];
extern u8 data_02171388[];
extern u8 data_02171398[];
extern u8 data_021713a8[];
extern u8 data_021713b8[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_021717a0[39] = {0x00000006, 0x00000009, (u32) &data_02171340, 0x00000008, 0x00000009, (u32) &data_02171328,
                               0xFFFFFFFF, 0x00000009, (u32) &data_021712d8, 0x0000000C, 0x00000009, (u32) &data_021712b0,
                               0xFFFFFFFF, 0x00000002, (u32) &data_021712d0, 0xFFFFFFFF, 0x00000000, (u32) &data_021712f0,
                               0xFFFFFFFF, 0x0000000A, (u32) &data_021712a0, 0x00000013, 0x00000000, (u32) &data_021712b8,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02171290, 0xFFFFFFFF, 0x00000009, (u32) &data_021713b8,
                               0xFFFFFFFF, 0x00000009, (u32) &data_021713a8, 0x00000017, 0x00000009, (u32) &data_02171398,
                               0xFFFFFFFF, 0x00000009, (u32) &data_02171388};
const u32 data_0217183c[54] = {
    0x01000140,           0xFFFF0004, 0x01000120,           0xFFFF0004, 0x01600120, 0xFFFF0004, 0x01600130, 0xFFFF0004,
    0x01700130,           0xFFFF0004, 0x01700148,           0xFFFF0004, 0x01800148, 0xFFFF0004, 0x018001D8, 0xFFFF0004,
    0x017801D8,           0xFFFF0004, 0x01780208,           0xFFFF0004, 0x01680208, 0xFFFF0004, 0x016802A0, 0xFFFF0004,
    0x017002A0,           0xFFFF0004, 0x017002B0,           0xFFFF0004, 0x01E002B0, 0xFFFF0004, 0x01E002A0, 0xFFFF0004,
    0x01F802A0,           0xFFFF0004, 0x01F80288,           0xFFFF0004, 0x02100288, 0xFFFF0004, 0x02100250, 0xFFFF0004,
    (u32) &data_02200250, 0xFFFF0004, (u32) &data_022000fc, 0xFFFF0004, 0x023000FC, 0xFFFF0004, 0x023000D4, 0xFFFF0004,
    0x024800D4,           0xFFFF0004, 0x024800BC,           0xFFFF0004, 0x029000BC, 0xFFFF0004};
