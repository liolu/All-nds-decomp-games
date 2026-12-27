/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02157848[];
extern u8 data_02157878[];
extern u8 data_02157898[];
extern u8 data_021578d8[];
extern u8 data_02157958[];

const u32 data_021578f0[2]  = {(u32) &data_02157958, 0x00000006};
const u32 data_021578f8[3]  = {0x00000006, 0x00000014, (u32) &data_02157898};
const u32 data_02157904[9]  = {0x00000006,           0x00000014, (u32) &data_021578d8, 0x00000009,          0x00000013,
                               (u32) &data_02157878, 0x00000015, 0x00000014,           (u32) &data_02157848};
const u32 data_02157928[12] = {0x00C00290, 0xFFFF0004, 0x01200290, 0xFFFF0004, 0x012001E8, 0xFFFF0004,
                               0x010001E8, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x00000100, 0xFFFF0004};
