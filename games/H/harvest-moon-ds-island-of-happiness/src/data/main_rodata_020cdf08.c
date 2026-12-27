/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020dd644[];
extern u8 data_020dd650[];
extern u8 data_020dd67c[];
extern u8 data_020dd68c[];
extern u8 data_020dd69c[];
extern u8 data_020dd6fc[];
extern u8 data_020dd860[];
extern u8 data_020dd874[];
extern u8 data_020dd888[];
extern u8 data_020dd918[];

const u32 data_020cdf08[2]  = {0xFFFFFFFF, 0x0000A000};
const u32 data_020cdf10[30] = {
    0x00000000,           0x00000000,           0xFFFFFFFD,           0x00000000,           0x00000000,
    (u32) &data_020dd644, (u32) &data_020dd650, (u32) &data_020dd67c, (u32) &data_020dd68c, (u32) &data_020dd6fc,
    0x0000000A,           0x00000003,           0x00000007,           0x00000006,           0x00000007,
    (u32) &data_020dd69c, (u32) &data_020dd918, (u32) &data_020dd874, (u32) &data_020dd888, (u32) &data_020dd860,
    0x00000000,           0x00000000,           0xFFFFFFFE,           0x00000000,           0x00000000,
    0x0000000B,           0x0000000B,           0x00000009,           0x00000009,           0x00000009};
