/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020b0630[];
extern u8 data_020b0650[];
extern u8 data_020b0670[];
extern u8 data_020b0690[];
extern u8 data_020b06b0[];
extern u8 data_020b06d0[];
extern u8 data_020b06f0[];
extern u8 data_020b0710[];
extern u8 data_020b0730[];
extern u8 data_020b0750[];
extern u8 data_020b0770[];
extern u8 data_020b0790[];
extern u8 data_020b07b0[];
extern u8 data_020b07d0[];
extern u8 data_020b07f0[];
extern u8 data_020b0810[];
extern u8 data_020b0830[];
extern u8 data_020b0850[];
extern u8 data_020b0870[];
extern u8 data_020b0890[];

const u32 data_02081c90[14] = {
    0x00000003, (u32) &data_020b0710, (u32) &data_020b06f0, (u32) &data_020b06b0, 0x00000000, 0x00000000, 0x00000001,
    0x00000002, (u32) &data_020b06d0, 0x00000000,           (u32) &data_020b0730, 0x00000000, 0x00000001, 0x00000004};
const u32 data_02081cc8[26] = {0xFFE5FFD4, 0xFFE5FFE7, 0xFFE5FFF2, 0xFFE5FFF8, 0x00130010, 0x000D0004, 0x000DFFEC,
                               0x000CFFC8, 0x0006FFC2, 0xFFFAFFC2, 0xFFF3FFF0, 0xFFF9FFD4, 0x0005FFDA, 0xFFF9FFE6,
                               0xFFFBFFF8, 0x0007000A, 0xFFF50004, 0xFFF50016, 0x0007001C, 0xFFFB0022, 0xFFFB0034,
                               0x0007002E, 0x0001003A, 0xFFE80010, 0xFFEC0018, 0xFFEE002C};
const u32 data_02081d30[50] = {
    0x00000000,           0x00000000,           (u32) &data_020b0890, (u32) &data_020b07d0, (u32) &data_020b07f0,
    (u32) &data_020b0810, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020b0830, (u32) &data_020b0850, 0x00000000,
    (u32) &data_020b0870, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000002,           (u32) &data_020b0670, 0x00000000,           (u32) &data_020b0690, (u32) &data_020b0650,
    (u32) &data_020b0630, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000001,           (u32) &data_020b0750, 0x00000000,           (u32) &data_020b0770, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000002,           (u32) &data_020b0790, 0x00000000,           (u32) &data_020b07b0, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000};
