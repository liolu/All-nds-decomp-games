/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02172b84[];
extern u8 data_02172bac[];
extern u8 data_02172c64[];
extern u8 data_02172f0c[];

const u32 data_02173220[10] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578,
                               0xFFFF0004, 0x01180468, 0xFFFF0004, 0x00000468, 0xFFFF0004};
const u32 data_02173248[12] = {0x00000006, 0x00000030, (u32) &data_02172c64, 0x0000000C, 0x00000030, (u32) &data_02172bac,
                               0x00000013, 0x00000030, (u32) &data_02172b84, 0x00000016, 0x00000030, (u32) &data_02172f0c};
