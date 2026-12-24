/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020bd2d8[];
extern u8 data_020bd2f8[];
extern u8 data_020bd318[];
extern u8 data_020bd338[];
extern u8 data_020bd358[];
extern u8 data_020bd378[];
extern u8 data_020bd398[];
extern u8 data_020bd3b8[];
extern u8 data_020bd3d8[];
extern u8 data_020bd3f8[];
extern u8 data_020bd418[];
extern u8 data_020bd438[];
extern u8 data_020bd458[];
extern u8 data_020bd478[];
extern u8 data_020bd498[];
extern u8 data_020bd4b8[];
extern u8 data_020bd4d8[];

const u32 data_020843b8[2] = {0x00100068, 0x00300078};
const u32 data_020843c0[5] = {0x00000028, 0x0000001E, 0x00000019, 0x00000014, 0x0000000F};
const u32 data_020843d4[7] = {
    0x00000003, (u32) &data_020bd498, (u32) &data_020bd4b8, (u32) &data_020bd4d8, 0x00000000, 0x00000000, 0x00000001};
const u32 data_020843f0[40] = {
    0x00000000,           0x00000000, (u32) &data_020bd458, (u32) &data_020bd358, 0x00000000,
    (u32) &data_020bd418, 0x00000000, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000, (u32) &data_020bd3b8, (u32) &data_020bd3f8, 0x00000000,
    (u32) &data_020bd438, 0x00000000, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000, (u32) &data_020bd398, (u32) &data_020bd2d8, (u32) &data_020bd2f8,
    (u32) &data_020bd318, 0x00000000, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000, (u32) &data_020bd338, (u32) &data_020bd378, (u32) &data_020bd3d8,
    (u32) &data_020bd478, 0x00000000, 0x00000000,           0x00000000,           0x00000000};
