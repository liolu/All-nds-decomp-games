/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020b9280[];
extern u8 data_020b92a0[];
extern u8 data_020b92c0[];
extern u8 data_020b92e0[];
extern u8 data_020b9300[];
extern u8 data_020b9320[];
extern u8 data_020b9340[];
extern u8 data_020b9360[];
extern u8 data_020b9380[];
extern u8 data_020b93a0[];
extern u8 data_020b93c0[];
extern u8 data_020b93e0[];
extern u8 data_020b9400[];

const u32 data_02083198[7] = {
    0x00000003, (u32) &data_020b92e0, (u32) &data_020b9300, (u32) &data_020b9320, 0x00000000, 0x00000000, 0x00000001};
const u32 data_020831b4[40] = {
    0x00000000,           0x00000000,           (u32) &data_020b9280, (u32) &data_020b92c0, 0x00000000,
    (u32) &data_020b92a0, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020b9400, (u32) &data_020b93c0, 0x00000000,
    (u32) &data_020b93e0, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000001,           (u32) &data_020b9340, 0x00000000,           (u32) &data_020b9360, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000002,           (u32) &data_020b9380, 0x00000000,           (u32) &data_020b93a0, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000};
