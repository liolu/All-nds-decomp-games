/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02152adc[];
extern u8 data_02152aec[];
extern u8 data_02152b3c[];
extern u8 data_02152b6c[];
extern u8 data_02152b7c[];
extern u8 data_02152bc4[];
extern u8 data_02152bd0[];
extern u8 data_02152d14[];
extern u8 data_02152eac[];

const u32 data_02152d50[15] = {0x00000006, 0x0000002A, (u32) &data_02152b7c, 0x00000007, 0x00000006, (u32) &data_02152aec,
                               0xFFFFFFFF, 0x00000006, (u32) &data_02152adc, 0x0000000B, 0x00000006, (u32) &data_02152b6c,
                               0xFFFFFFFF, 0x0000002A, (u32) &data_02152b3c};
const u32 data_02152d8c[18] = {(u32) &data_02152eac, 0xFFFFFF00, 0x0000000D, (u32) &data_02152d50, 0xFFFFFF07, 0x00000005,
                               (u32) &data_02152bd0, 0xFFFFFF08, 0x00000001, (u32) &data_02152d14, 0xFF04FF00, 0x00000005,
                               (u32) &data_02152bc4, 0xFF04FF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02152dd4[26] = {0x01080278, 0xFFFF0004, 0x010801D4, 0xFFFF0004, 0x00C801D4, 0xFFFF0004, 0x00C801A8,
                               0xFFFF0004, 0x017001A8, 0xFFFF0004, 0x017000B8, 0xFFFF0004, 0x00D800B8, 0xFFFF0004,
                               0x00D800A0, 0xFFFF0004, 0x009800A0, 0xFFFF0004, 0x00980088, 0xFFFF0004, 0x00500088,
                               0xFFFF0004, 0x00500068, 0xFFFF0004, 0x00000068, 0xFFFF0004};
const u32 data_02152e3c[28] = {0x00000068, 0xFFFF0004, 0x00500068, 0xFFFF0004, 0x00500088, 0xFFFF0004, 0x00980088,
                               0xFFFF0004, 0x009800A0, 0xFFFF0004, 0x00D800A0, 0xFFFF0004, 0x00D800B8, 0xFFFF0004,
                               0x017000B8, 0xFFFF0004, 0x017001A8, 0xFFFF0004, 0x00C801A8, 0xFFFF0004, 0x00C801D4,
                               0xFFFF0004, 0x010801D4, 0xFFFF0004, 0x01080208, 0xFFFF0004, 0x00F00208, 0xFFFF0004};
