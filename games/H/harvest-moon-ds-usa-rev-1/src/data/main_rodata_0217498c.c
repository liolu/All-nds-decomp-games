/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02174778[];
extern u8 data_02174790[];
extern u8 data_021747b0[];
extern u8 data_021747c8[];
extern u8 data_021747d8[];
extern u8 data_02174818[];
extern u8 data_02174824[];
extern u8 data_02174830[];
extern u8 data_02174c18[];

const u32 data_0217498c[10] = {0x00F00208, 0xFFFF0004, 0x01080208, 0xFFFF0004, 0x01080238,
                               0xFFFF0004, 0x00F00238, 0xFFFF0004, 0x00F00250, 0xFFFF0004};
const u32 data_021749b4[15] = {0x00000006, 0x0000002A, (u32) &data_021747d8, 0x00050007, 0x00000006, (u32) &data_021747c8,
                               0xFFFFFFFF, 0x00000006, (u32) &data_02174778, 0x0000000B, 0x00000006, (u32) &data_02174790,
                               0xFFFFFFFF, 0x0000002A, (u32) &data_021747b0};
const u32 data_021749f0[18] = {(u32) &data_02174c18, 0xFFFF0000, 0x0000000D, (u32) &data_02174830, 0xFFFF0100, 0x00000001,
                               (u32) &data_021749b4, 0xFFFFFF07, 0x00000005, (u32) &data_02174818, 0xFFFFFF08, 0x00000001,
                               (u32) &data_02174824, 0xFF04FF10, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02174a38[28] = {0x00000068, 0xFFFF0004, 0x00500068, 0xFFFF0004, 0x00500088, 0xFFFF0004, 0x00980088,
                               0xFFFF0004, 0x009800A0, 0xFFFF0004, 0x00D800A0, 0xFFFF0004, 0x00D800B8, 0xFFFF0004,
                               0x017000B8, 0xFFFF0004, 0x017001A8, 0xFFFF0004, 0x00C801A8, 0xFFFF0004, 0x00C801D4,
                               0xFFFF0004, 0x010801D4, 0xFFFF0004, 0x01080208, 0xFFFF0004, 0x00F00208, 0xFFFF0004};
const u32 data_02174aa8[30] = {0x00F00250, 0xFFFF0004, 0x00F00238, 0xFFFF0004, 0x01080238, 0xFFFF0004, 0x010801D4, 0xFFFF0004,
                               0x00C801D4, 0xFFFF0004, 0x00C801A8, 0xFFFF0004, 0x017001A8, 0xFFFF0004, 0x017000B8, 0xFFFF0004,
                               0x00D800B8, 0xFFFF0004, 0x00D800A0, 0xFFFF0004, 0x009800A0, 0xFFFF0004, 0x00980088, 0xFFFF0004,
                               0x00500088, 0xFFFF0004, 0x00500068, 0xFFFF0004, 0x00000068, 0xFFFF0004};
