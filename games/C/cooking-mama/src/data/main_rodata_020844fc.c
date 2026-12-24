/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020bd670[];
extern u8 data_020bd690[];
extern u8 data_020bd6b0[];
extern u8 data_020bd6d0[];
extern u8 data_020bd6f0[];
extern u8 data_020bd710[];
extern u8 data_020bd730[];
extern u8 data_020bd750[];
extern u8 data_020bd770[];
extern u8 data_020bd790[];
extern u8 data_020bd7b0[];
extern u8 data_020bd7d0[];
extern u8 data_020bd7f0[];

const u32 data_020844fc[4]  = {0x000A001E, 0x0014001A, 0x0019001B, 0x0000001A};
const u32 data_0208450c[14] = {
    0x00000003, (u32) &data_020bd790, (u32) &data_020bd7b0, (u32) &data_020bd7d0, 0x00000000, 0x00000000, 0x00000001,
    0x00000002, (u32) &data_020bd7f0, 0x00000000,           (u32) &data_020bd770, 0x00000000, 0x00000002, 0x00000004};
const u32 data_02084544[20] = {0x00000000,           0x00000000,           (u32) &data_020bd750, (u32) &data_020bd670,
                               (u32) &data_020bd710, (u32) &data_020bd6d0, 0x00000000,           0x00000000,
                               0x00000000,           0x00000000,           0x00000000,           0x00000000,
                               (u32) &data_020bd6f0, (u32) &data_020bd730, (u32) &data_020bd690, (u32) &data_020bd6b0,
                               0x00000000,           0x00000000,           0x00000000,           0x00000000};
