/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021620d4[];
extern u8 data_021620f4[];
extern u8 data_021620fc[];
extern u8 data_02162114[];
extern u8 data_02162124[];
extern u8 data_0216212c[];
extern u8 data_02162134[];
extern u8 data_0216213c[];
extern u8 data_02162144[];
extern u8 data_0216219c[];
extern u8 data_021621dc[];
extern u8 data_02162454[];
extern u8 data_02162460[];
extern u8 data_021629cc[];
extern u8 data_02162a14[];
extern u8 data_02162a5c[];
extern u8 data_02162ab0[];
extern u8 data_02162c64[];
extern u8 data_02162cd0[];
extern u8 data_02162d3c[];
extern u8 data_02162da8[];
extern u8 data_02162e14[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_02162e98[33] = {0x00000006, 0x00000028, (u32) &data_0216219c, 0x00000007, 0x00000027, (u32) &data_021621dc,
                               0x000A0008, 0x00000008, (u32) &data_02162134, 0xFFFFFFFF, 0x00000002, (u32) &data_021620f4,
                               0xFFFFFFFF, 0x00000009, (u32) &data_021620fc, 0xFFFFFFFF, 0x00000009, (u32) &data_02162114,
                               0x00000010, 0x00000009, (u32) &data_02162124, 0xFFFFFFFF, 0x00000002, (u32) &data_0216212c,
                               0xFFFFFFFF, 0x00000008, (u32) &data_021620d4, 0xFFFFFFFF, 0x00000027, (u32) &data_0216213c,
                               0x00000016, 0x00000028, (u32) &data_02162144};
const u32 data_02162f1c[39] = {(u32) &data_02162cd0, 0xFFFF0000, 0x00000009, (u32) &data_02162ab0, 0xFFFF0100, 0x00000007,
                               (u32) &data_02162e98, 0xFFFF0002, 0x0000000B, (u32) &data_02162c64, 0xFFFF0102, 0x00000009,
                               (u32) &data_021629cc, 0x00FFFF03, 0x00000006, (u32) &data_02162454, 0xFFFFFF08, 0x00000001,
                               (u32) &data_02162d3c, 0xFF0F0000, 0x00000009, (u32) &data_02162a5c, 0xFF0F0100, 0x00000007,
                               (u32) &data_02162e14, 0xFF0F0002, 0x0000000B, (u32) &data_02162da8, 0xFF0F0102, 0x00000009,
                               (u32) &data_02162a14, 0x000FFF03, 0x00000006, (u32) &data_02162460, 0xFF0FFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
const u32 data_02162fb8[64] = {
    0x029000BC, 0xFFFF0004, 0x024800BC,           0xFFFF0004, 0x024800D4,           0xFFFF0004, 0x023000D4, 0xFFFF0004,
    0x023000FC, 0xFFFF0004, (u32) &data_022000fc, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004, 0x02100250, 0xFFFF0004,
    0x02100288, 0xFFFF0004, 0x01F80288,           0xFFFF0004, 0x01F802A0,           0xFFFF0004, 0x01E002A0, 0xFFFF0004,
    0x01E002B0, 0xFFFF0004, 0x017002B0,           0xFFFF0004, 0x017002A0,           0xFFFF0004, 0x016802A0, 0xFFFF0004,
    0x01680208, 0xFFFF0004, 0x01780208,           0xFFFF0004, 0x017801D8,           0xFFFF0004, 0x018001D8, 0xFFFF0004,
    0x01800148, 0xFFFF0004, 0x01700148,           0xFFFF0004, 0x01700130,           0xFFFF0004, 0x01600130, 0xFFFF0004,
    0x01600120, 0xFFFF0004, 0x01000120,           0xFFFF0004, 0x01000110,           0xFFFF0004, 0x00D80110, 0xFFFF0004,
    0x00D800F8, 0xFFFF0004, 0x00C000F8,           0xFFFF0004, 0x00C00098,           0xFFFF0004, 0x00A80098, 0xFFFF0004};
