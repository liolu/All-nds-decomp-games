/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02169ca0[];
extern u8 data_02169cb8[];
extern u8 data_02169cd8[];
extern u8 data_02169cf0[];
extern u8 data_02169d00[];
extern u8 data_02169d40[];
extern u8 data_02169d4c[];
extern u8 data_02169d58[];
extern u8 data_0216a140[];

const u32 data_02169eb4[10] = {0x00F00208, 0xFFFF0004, 0x01080208, 0xFFFF0004, 0x01080238,
                               0xFFFF0004, 0x00F00238, 0xFFFF0004, 0x00F00250, 0xFFFF0004};
const u32 data_02169edc[15] = {0x00000006, 0x0000002A, (u32) &data_02169d00, 0x00050007, 0x00000006, (u32) &data_02169cf0,
                               0xFFFFFFFF, 0x00000006, (u32) &data_02169ca0, 0x0000000B, 0x00000006, (u32) &data_02169cb8,
                               0xFFFFFFFF, 0x0000002A, (u32) &data_02169cd8};
const u32 data_02169f18[18] = {(u32) &data_0216a140, 0xFFFF0000, 0x0000000D, (u32) &data_02169d58, 0xFFFF0100, 0x00000001,
                               (u32) &data_02169edc, 0xFFFFFF07, 0x00000005, (u32) &data_02169d40, 0xFFFFFF08, 0x00000001,
                               (u32) &data_02169d4c, 0xFF04FF10, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02169f60[28] = {0x00000068, 0xFFFF0004, 0x00500068, 0xFFFF0004, 0x00500088, 0xFFFF0004, 0x00980088,
                               0xFFFF0004, 0x009800A0, 0xFFFF0004, 0x00D800A0, 0xFFFF0004, 0x00D800B8, 0xFFFF0004,
                               0x017000B8, 0xFFFF0004, 0x017001A8, 0xFFFF0004, 0x00C801A8, 0xFFFF0004, 0x00C801D4,
                               0xFFFF0004, 0x010801D4, 0xFFFF0004, 0x01080208, 0xFFFF0004, 0x00F00208, 0xFFFF0004};
const u32 data_02169fd0[30] = {0x00F00250, 0xFFFF0004, 0x00F00238, 0xFFFF0004, 0x01080238, 0xFFFF0004, 0x010801D4, 0xFFFF0004,
                               0x00C801D4, 0xFFFF0004, 0x00C801A8, 0xFFFF0004, 0x017001A8, 0xFFFF0004, 0x017000B8, 0xFFFF0004,
                               0x00D800B8, 0xFFFF0004, 0x00D800A0, 0xFFFF0004, 0x009800A0, 0xFFFF0004, 0x00980088, 0xFFFF0004,
                               0x00500088, 0xFFFF0004, 0x00500068, 0xFFFF0004, 0x00000068, 0xFFFF0004};
