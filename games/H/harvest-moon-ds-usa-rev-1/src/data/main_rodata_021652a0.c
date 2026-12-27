/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02165130[];
extern u8 data_02165210[];
extern u8 data_02280194[];
extern u8 data_02280268[];

const u32 data_021652a0[6] = {0x00000006, 0x00000030, (u32) &data_02165130, 0x00000015, 0x00000030, (u32) &data_02165210};
const u32 data_021652b8[8] = {0x02100194,           0xFFFF0004, (u32) &data_02280194, 0xFFFF0004,
                              (u32) &data_02280268, 0xFFFF0004, 0x02900268,           0xFFFF0004};
