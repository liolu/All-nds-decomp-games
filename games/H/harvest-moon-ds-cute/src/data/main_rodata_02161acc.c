/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02161a38[];
extern u8 data_02161a54[];
extern u8 data_02161a78[];
extern u8 data_02161b38[];

const u32 data_02161acc[12] = {0x011801A8, 0xFFFF0004, 0x00E001A8, 0xFFFF0004, 0x00E00190, 0xFFFF0004,
                               0x00D00190, 0xFFFF0004, 0x00D00100, 0xFFFF0004, 0x00C00100, 0xFFFF0004};
const u32 data_02161afc[15] = {(u32) &data_02161b38, 0xFFFF0000, 0x00000006, (u32) &data_02161a54, 0xFFFF0100, 0x00000003,
                               (u32) &data_02161a78, 0xFFFFFF07, 0x00000003, (u32) &data_02161a38, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
