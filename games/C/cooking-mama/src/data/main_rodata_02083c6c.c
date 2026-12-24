/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020bb940[];
extern u8 data_020bb960[];
extern u8 data_020bb980[];
extern u8 data_020bb9a0[];
extern u8 data_020bb9c0[];
extern u8 data_020bb9e0[];
extern u8 data_020bba00[];

const u32 data_02083c6c[7] = {
    0x00000003, (u32) &data_020bb9c0, (u32) &data_020bb9e0, (u32) &data_020bba00, 0x00000000, 0x00000000, 0x00000001};
const u32 data_02083c88[10] = {
    0x00000000,           0x00000000, (u32) &data_020bb9a0, (u32) &data_020bb980, (u32) &data_020bb940,
    (u32) &data_020bb960, 0x00000000, 0x00017C00,           0x00000000,           0x00000000};
