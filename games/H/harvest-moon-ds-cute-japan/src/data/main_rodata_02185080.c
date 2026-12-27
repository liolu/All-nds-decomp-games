/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02184f90[];
extern u8 data_02184fa8[];
extern u8 data_02184fb8[];
extern u8 data_02184fd0[];
extern u8 data_02184fd8[];
extern u8 data_02184fe4[];
extern u8 data_02185050[];

const u32 data_02185080[12] = {0x00000006, 0x00000030, (u32) &data_02184f90, 0x0000000C, 0x00000030, (u32) &data_02184fd0,
                               0x00000013, 0x00000030, (u32) &data_02184fa8, 0x00000016, 0x00000030, (u32) &data_02184fb8};
const u32 data_021850b0[15] = {(u32) &data_02184fd8, 0xFFFFFF00, 0x00000001, (u32) &data_02184fe4, 0xFFFFFF08, 0x00000001,
                               (u32) &data_02185050, 0xFF05FF00, 0x00000004, (u32) &data_02185080, 0xFF05FF08, 0x00000004,
                               0x00000000,           0x00000000, 0x00000000};
