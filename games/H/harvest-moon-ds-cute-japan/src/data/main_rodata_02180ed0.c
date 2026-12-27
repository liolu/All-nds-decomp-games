/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_02180ed0[28] = {0x00700510, 0xFFFF0004, 0x007004D0, 0xFFFF0004, 0x008804D0, 0xFFFF0004, 0x00880490,
                               0xFFFF0004, 0x00A80490, 0xFFFF0004, 0x00A80400, 0xFFFF0004, 0x00C00400, 0xFFFF0004,
                               0x00C00360, 0xFFFF0004, 0x01180360, 0xFFFF0004, 0x01180260, 0xFFFF0004, 0x01080260,
                               0xFFFF0004, 0x01080070, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_02180f40[30] = {0x029000BC,           0xFFFF0004, 0x024800BC, 0xFFFF0004, 0x024800D4,           0xFFFF0004,
                               0x023000D4,           0xFFFF0004, 0x023000FC, 0xFFFF0004, (u32) &data_022000fc, 0xFFFF0004,
                               (u32) &data_02200250, 0xFFFF0004, 0x02100250, 0xFFFF0004, 0x02100288,           0xFFFF0004,
                               0x01F80288,           0xFFFF0004, 0x01F802A0, 0xFFFF0004, 0x01E002A0,           0xFFFF0004,
                               0x01E002B0,           0xFFFF0004, 0x015002B0, 0xFFFF0004, 0x015002D8,           0xFFFF0004};
