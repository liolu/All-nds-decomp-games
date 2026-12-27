/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02163580[];
extern u8 data_02163598[];
extern u8 data_021635b8[];
extern u8 data_021635d8[];
extern u8 data_021635e8[];
extern u8 data_021635f4[];
extern u8 data_02163600[];
extern u8 data_0216364c[];

const u32 data_0216367c[12] = {0x00000006, 0x00000030, (u32) &data_021635d8, 0x0000000C, 0x00000030, (u32) &data_021635b8,
                               0x00000013, 0x00000030, (u32) &data_02163598, 0x00000016, 0x00000030, (u32) &data_02163580};
const u32 data_021636ac[18] = {(u32) &data_021635e8, 0xFFFFFF00, 0x00000001, (u32) &data_021635f4, 0xFFFFFF08, 0x00000001,
                               (u32) &data_0216364c, 0xFF05FF00, 0x00000004, (u32) &data_02163600, 0xFF05FF0E, 0x00000001,
                               (u32) &data_0216367c, 0xFF05FF08, 0x00000004, 0x00000000,           0x00000000, 0x00000000};
