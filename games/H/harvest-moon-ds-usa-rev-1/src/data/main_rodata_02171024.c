/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02170fdc[];
extern u8 data_02170fe8[];
extern u8 data_021710f4[];

const u32 data_02171024[4]  = {0x00900088, 0x00140002, 0x00C00088, 0x00140002};
const u32 data_02171034[12] = {(u32) &data_02170fe8, 0xFFFFFF00, 0x00000001, (u32) &data_021710f4, 0xFFFFFF03, 0x00000007,
                               (u32) &data_02170fdc, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02171064[18] = {0x02600360, 0xFFFF0004, 0x00C00360, 0xFFFF0004, 0x00C00400, 0xFFFF0004,
                               0x00A80400, 0xFFFF0004, 0x00A80490, 0xFFFF0004, 0x00880490, 0xFFFF0004,
                               0x008804D0, 0xFFFF0004, 0x007004D0, 0xFFFF0004, 0x00700510, 0xFFFF0004};
