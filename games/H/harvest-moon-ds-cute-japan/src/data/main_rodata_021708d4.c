/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02170784[];
extern u8 data_02170814[];
extern u8 data_02280194[];
extern u8 data_02280268[];

const u32 data_021708d4[4] = {0x018000E8, 0x00050003, 0x01800108, 0x00050001};
const u32 data_021708e4[6] = {0x00000006, 0x00000030, (u32) &data_02170814, 0x00000016, 0x00000030, (u32) &data_02170784};
const u32 data_021708fc[8] = {0x02100194,           0xFFFF0004, (u32) &data_02280194, 0xFFFF0004,
                              (u32) &data_02280268, 0xFFFF0004, 0x02900268,           0xFFFF0004};
