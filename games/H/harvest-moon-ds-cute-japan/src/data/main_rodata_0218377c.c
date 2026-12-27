/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021829a8[];
extern u8 data_021829b8[];
extern u8 data_021829d8[];
extern u8 data_02182a08[];
extern u8 data_02182a10[];
extern u8 data_02182a18[];
extern u8 data_02182a20[];
extern u8 data_02182a78[];
extern u8 data_02182ac0[];
extern u8 data_02182ae0[];
extern u8 data_02182bd0[];
extern u8 data_02182d38[];
extern u8 data_02182d44[];
extern u8 data_021832b0[];
extern u8 data_021832f8[];
extern u8 data_02183340[];
extern u8 data_02183394[];
extern u8 data_02183548[];
extern u8 data_021835b4[];
extern u8 data_02183620[];
extern u8 data_0218368c[];
extern u8 data_021836f8[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_0218377c[33] = {0x00000006, 0x00000028, (u32) &data_02182a78, 0x00000007, 0x00000027, (u32) &data_02182ac0,
                               0x000A0008, 0x00000008, (u32) &data_02182a18, 0xFFFFFFFF, 0x00000002, (u32) &data_021829d8,
                               0xFFFFFFFF, 0x00000009, (u32) &data_021829a8, 0xFFFFFFFF, 0x00000009, (u32) &data_02182bd0,
                               0x00000010, 0x00000009, (u32) &data_02182a08, 0xFFFFFFFF, 0x00000002, (u32) &data_02182a10,
                               0xFFFFFFFF, 0x00000008, (u32) &data_021829b8, 0xFFFFFFFF, 0x00000027, (u32) &data_02182a20,
                               0x00000016, 0x00000028, (u32) &data_02182ae0};
const u32 data_02183800[39] = {(u32) &data_021835b4, 0xFFFF0000, 0x00000009, (u32) &data_02183394, 0xFFFF0100, 0x00000007,
                               (u32) &data_0218377c, 0xFFFF0002, 0x0000000B, (u32) &data_02183548, 0xFFFF0102, 0x00000009,
                               (u32) &data_021832b0, 0x00FFFF03, 0x00000006, (u32) &data_02182d38, 0xFFFFFF08, 0x00000001,
                               (u32) &data_02183620, 0xFF0F0000, 0x00000009, (u32) &data_02183340, 0xFF0F0100, 0x00000007,
                               (u32) &data_021836f8, 0xFF0F0002, 0x0000000B, (u32) &data_0218368c, 0xFF0F0102, 0x00000009,
                               (u32) &data_021832f8, 0x000FFF03, 0x00000006, (u32) &data_02182d44, 0xFF0FFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
const u32 data_0218389c[64] = {
    0x029000BC, 0xFFFF0004, 0x024800BC,           0xFFFF0004, 0x024800D4,           0xFFFF0004, 0x023000D4, 0xFFFF0004,
    0x023000FC, 0xFFFF0004, (u32) &data_022000fc, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004, 0x02100250, 0xFFFF0004,
    0x02100288, 0xFFFF0004, 0x01F80288,           0xFFFF0004, 0x01F802A0,           0xFFFF0004, 0x01E002A0, 0xFFFF0004,
    0x01E002B0, 0xFFFF0004, 0x017002B0,           0xFFFF0004, 0x017002A0,           0xFFFF0004, 0x016802A0, 0xFFFF0004,
    0x01680208, 0xFFFF0004, 0x01780208,           0xFFFF0004, 0x017801D8,           0xFFFF0004, 0x018001D8, 0xFFFF0004,
    0x01800148, 0xFFFF0004, 0x01700148,           0xFFFF0004, 0x01700130,           0xFFFF0004, 0x01600130, 0xFFFF0004,
    0x01600120, 0xFFFF0004, 0x01000120,           0xFFFF0004, 0x01000110,           0xFFFF0004, 0x00D80110, 0xFFFF0004,
    0x00D800F8, 0xFFFF0004, 0x00C000F8,           0xFFFF0004, 0x00C00098,           0xFFFF0004, 0x00A80098, 0xFFFF0004};
