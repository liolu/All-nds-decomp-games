/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02157f28[];
extern u8 data_02157f90[];
extern u8 data_02157fa0[];
extern u8 data_02157fb0[];

const u32 data_0215800c[4]  = {0x007000C0, 0x00050002, 0x007000F8, 0x00050002};
const u32 data_0215801c[12] = {0x00000006, 0x00000030, (u32) &data_02157f28, 0x0000000C, 0x00000030, (u32) &data_02157fb0,
                               0x00000013, 0x00000030, (u32) &data_02157fa0, 0x00000016, 0x00000030, (u32) &data_02157f90};
