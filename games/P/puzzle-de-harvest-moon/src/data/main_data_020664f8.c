/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02060bdc[];
extern u8 data_02065460[];
extern u8 data_02066788[];
extern u8 data_02067854[];

u32 data_020664f8[7] = {0x09260072, 0x00B00020, 0x00000003, 0x00730001, 0x00E00929, 0x000300B0, 0x00010000};
u32 data_02066514[8] = {(u32) &data_02067854, (u32) &data_02066788, 0x00000000,           0x00000002,
                        (u32) &data_02060bdc, 0x00000002,           (u32) &data_02065460, 0x00003C02};
