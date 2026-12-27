/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02172cb4[];
extern u8 data_02172d7c[];
extern u8 data_02172d9c[];
extern u8 data_02280194[];
extern u8 data_02280268[];

const u32 data_02172e68[8] = {0x02900268,           0xFFFF0004, (u32) &data_02280268, 0xFFFF0004,
                              (u32) &data_02280194, 0xFFFF0004, 0x02100194,           0xFFFF0004};
const u32 data_02172e88[9] = {0x00000006,           0x00000017, (u32) &data_02172d9c, 0x00000011,          0x00000016,
                              (u32) &data_02172d7c, 0x00000017, 0x00000017,           (u32) &data_02172cb4};
