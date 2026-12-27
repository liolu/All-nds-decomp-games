/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02171ec8[];
extern u8 data_02171ed4[];
extern u8 data_02171fe0[];

const u32 data_02171f10[4]  = {0x00900088, 0x00140002, 0x00C00088, 0x00140002};
const u32 data_02171f20[12] = {(u32) &data_02171ed4, 0xFFFFFF00, 0x00000001, (u32) &data_02171fe0, 0xFFFFFF03, 0x00000007,
                               (u32) &data_02171ec8, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02171f50[18] = {0x02600360, 0xFFFF0004, 0x00C00360, 0xFFFF0004, 0x00C00400, 0xFFFF0004,
                               0x00A80400, 0xFFFF0004, 0x00A80490, 0xFFFF0004, 0x00880490, 0xFFFF0004,
                               0x008804D0, 0xFFFF0004, 0x007004D0, 0xFFFF0004, 0x00700510, 0xFFFF0004};
