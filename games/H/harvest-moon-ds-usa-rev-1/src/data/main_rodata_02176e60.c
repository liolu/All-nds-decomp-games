/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02176dbc[];
extern u8 data_02176e04[];
extern u8 data_02176e14[];

const u32 data_02176e60[4] = {0x011801A8, 0x00050002, 0x00E001A8, 0x00050000};
const u32 data_02176e70[9] = {0x00000006,           0x0000000B, (u32) &data_02176e14, 0x001E0009,          0x0000000A,
                              (u32) &data_02176e04, 0x00000013, 0x0000000B,           (u32) &data_02176dbc};
