/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02162e80[];
extern u8 data_02162e88[];
extern u8 data_02162e90[];
extern u8 data_02162e98[];
extern u8 data_02162ee0[];
extern u8 data_02162ef0[];
extern u8 data_02162f00[];
extern u8 data_02162f10[];
extern u8 data_02162f20[];

const u32 data_02163018[12] = {0x00000100, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x010001E8, 0xFFFF0004,
                               0x012001E8, 0xFFFF0004, 0x01200290, 0xFFFF0004, 0x00C00290, 0xFFFF0004};
const u32 data_02163048[27] = {0x00000006, 0x00000014, (u32) &data_02162e90, 0x00000009, 0x00000013, (u32) &data_02162e98,
                               0x0000000D, 0x00000002, (u32) &data_02162e88, 0xFFFFFFFF, 0x00000000, (u32) &data_02162f20,
                               0xFFFFFFFF, 0x0000000A, (u32) &data_02162f10, 0x00050012, 0x00000000, (u32) &data_02162f00,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02162ef0, 0xFFFFFFFF, 0x00000013, (u32) &data_02162ee0,
                               0x00000015, 0x00000014, (u32) &data_02162e80};
