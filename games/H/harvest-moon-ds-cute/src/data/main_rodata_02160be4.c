/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02280194[];
extern u8 data_02280268[];

const u32 data_02160be4[8]  = {0x02900268,           0xFFFF0004, (u32) &data_02280268, 0xFFFF0004,
                               (u32) &data_02280194, 0xFFFF0004, 0x02100194,           0xFFFF0004};
const u32 data_02160c04[12] = {0x00C00100, 0xFFFF0004, 0x00D00100, 0xFFFF0004, 0x00D0012C, 0xFFFF0004,
                               0x0130012C, 0xFFFF0004, 0x01300100, 0xFFFF0004, 0x02900100, 0xFFFF0004};
