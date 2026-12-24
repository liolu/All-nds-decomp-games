/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020b6f40[];
extern u8 data_020b6f60[];
extern u8 data_020b6f80[];
extern u8 data_020b6fa0[];
extern u8 data_020b6fc0[];
extern u8 data_020b6fe0[];
extern u8 data_020b7000[];
extern u8 data_020b7020[];
extern u8 data_020b7040[];
extern u8 data_020b7060[];
extern u8 data_020b7080[];
extern u8 data_020b70a0[];
extern u8 data_020b70c0[];
extern u8 data_020b70e0[];

const u32 data_020824b8[7] = {
    0x00000003, (u32) &data_020b6fc0, (u32) &data_020b6fa0, (u32) &data_020b6fe0, 0x00000000, 0x00000000, 0x00000001};
const u32 data_020824d4[40] = {
    0x00000000,           0x00000000,           (u32) &data_020b70c0, (u32) &data_020b70e0, (u32) &data_020b7080,
    (u32) &data_020b70a0, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020b6f60, (u32) &data_020b6f40, 0x00000000,
    (u32) &data_020b6f80, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000001,           (u32) &data_020b7020, 0x00000000,           (u32) &data_020b7040, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000200,           0x00000000,
    0x00000002,           (u32) &data_020b7060, 0x00000000,           (u32) &data_020b7000, 0x00000000,
    0x00000000,           0x00000000,           0x00005200,           0x00000400,           0x00000000};
