/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02179bec[];
extern u8 data_02179c0c[];
extern u8 data_02179c1c[];
extern u8 data_02179c24[];
extern u8 data_02179c4c[];
extern u8 data_02179c8c[];
extern u8 data_02179cbc[];
extern u8 data_02179ccc[];
extern u8 data_02179cdc[];

const u32 data_02179e40[20] = {0x02600290, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01F002F0, 0xFFFF0004, 0x01B002F0,
                               0xFFFF0004, 0x01B00324, 0xFFFF0004, 0x01080324, 0xFFFF0004, 0x010802D0, 0xFFFF0004,
                               0x012002D0, 0xFFFF0004, 0x012001E8, 0xFFFF0004, 0x00C001E8, 0xFFFF0004};
const u32 data_02179e90[27] = {0x00000006, 0x00000012, (u32) &data_02179c8c, 0x00000007, 0x00000011, (u32) &data_02179c4c,
                               0x00000008, 0x00000002, (u32) &data_02179c1c, 0xFFFFFFFF, 0x00000008, (u32) &data_02179c24,
                               0xFFFFFFFF, 0xFFFFFFFF, (u32) &data_02179c0c, 0x001E0012, 0x00000008, (u32) &data_02179bec,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02179cdc, 0xFFFFFFFF, 0x00000011, (u32) &data_02179ccc,
                               0x00000017, 0x00000012, (u32) &data_02179cbc};
const u32 data_02179efc[28] = {0x0128FFF0, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x01080260,
                               0xFFFF0004, 0x01180260, 0xFFFF0004, 0x01180360, 0xFFFF0004, 0x00C00360, 0xFFFF0004,
                               0x00C00400, 0xFFFF0004, 0x00A80400, 0xFFFF0004, 0x00A80490, 0xFFFF0004, 0x00880490,
                               0xFFFF0004, 0x008804D0, 0xFFFF0004, 0x007004D0, 0xFFFF0004, 0x00700510, 0xFFFF0004};
