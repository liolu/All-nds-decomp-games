/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020b6d4c[];
extern u8 data_020b6d6c[];
extern u8 data_020b6d8c[];
extern u8 data_020b6dac[];
extern u8 data_020b6dcc[];
extern u8 data_020b6dec[];
extern u8 data_020b6e0c[];
extern u8 data_020b6e2c[];
extern u8 data_020b6e4c[];
extern u8 data_020b6e6c[];
extern u8 data_020b6e8c[];

const u32 data_02082424[7] = {
    0x00000003, (u32) &data_020b6d6c, (u32) &data_020b6d8c, (u32) &data_020b6d4c, 0x00000000, 0x00000000, 0x00000001};
const u32 data_02082440[30] = {
    0x00000000, 0x00000000,           (u32) &data_020b6e2c, (u32) &data_020b6e4c, (u32) &data_020b6e6c, (u32) &data_020b6e8c,
    0x00000000, 0x00000000,           0x00000000,           0x00000000,           0x00000001,           (u32) &data_020b6dec,
    0x00000000, (u32) &data_020b6e0c, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000, 0x00000000,           0x00000002,           (u32) &data_020b6dac, 0x00000000,           (u32) &data_020b6dcc,
    0x00000000, 0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000};
