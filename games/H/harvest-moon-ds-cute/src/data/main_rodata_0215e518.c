/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02280194[];
extern u8 data_02280268[];

const u32 data_0215e518[4] = {0x007000C0, 0x00050002, 0x007000F8, 0x00050002};
const u32 data_0215e528[8] = {0x02900268,           0xFFFF0004, (u32) &data_02280268, 0xFFFF0004,
                              (u32) &data_02280194, 0xFFFF0004, 0x02100194,           0xFFFF0004};
