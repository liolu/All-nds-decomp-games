/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021629c8[];
extern u8 data_021629d8[];
extern u8 data_021629e0[];
extern u8 data_02162a00[];
extern u8 data_02162a08[];
extern u8 data_02162a28[];
extern u8 data_02162a58[];

const u32 data_02162bf0[16] = {0x01B80290, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01F002F0, 0xFFFF0004, 0x01B002F0, 0xFFFF0004,
                               0x01B00324, 0xFFFF0004, 0x01080324, 0xFFFF0004, 0x01080340, 0xFFFF0004, 0x00C00340, 0xFFFF0004};
const u32 data_02162c30[21] = {0x00000006, 0x00000015, (u32) &data_02162a00, 0x0000000C, 0x00000002, (u32) &data_02162a08,
                               0xFFFFFFFF, 0x00000009, (u32) &data_02162a58, 0xFFFFFFFF, 0x00000009, (u32) &data_021629e0,
                               0x00000013, 0x00000009, (u32) &data_021629d8, 0xFFFFFFFF, 0x00000002, (u32) &data_02162a28,
                               0xFFFFFFFF, 0x00000015, (u32) &data_021629c8};
