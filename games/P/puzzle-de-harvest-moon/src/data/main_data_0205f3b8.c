/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0205f250[];
extern u8 data_0205f3a0[];
extern u8 data_02067864[];

u32 data_0205f3b8[3] = {(u32) &data_02067864, (u32) &data_0205f3a0, (u32) &data_0205f250};
u32 data_0205f3c4[4] = {0x00000000, 0x00000001, 0x00000002, 0x00000003};
u32 data_0205f3d4[9] = {0x00000000, 0xFF000000, 0xFFFF0000, 0x01000000,          0x01FF0000,
                        0x01010000, 0xFFFFFF02, 0x00000000, (u32) &data_0205f3b8};
