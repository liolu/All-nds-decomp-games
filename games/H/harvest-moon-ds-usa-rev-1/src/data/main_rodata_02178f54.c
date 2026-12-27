/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02178d00[];
extern u8 data_02178d08[];
extern u8 data_02178d28[];
extern u8 data_02178d40[];
extern u8 data_02178d88[];
extern u8 data_02178d90[];
extern u8 data_02178dd0[];
extern u8 data_02178de0[];
extern u8 data_02178df0[];

const u32 data_02178f54[20] = {0x02600290, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01F002F0, 0xFFFF0004, 0x01B002F0,
                               0xFFFF0004, 0x01B00324, 0xFFFF0004, 0x01080324, 0xFFFF0004, 0x010802D0, 0xFFFF0004,
                               0x012002D0, 0xFFFF0004, 0x012001E8, 0xFFFF0004, 0x00C001E8, 0xFFFF0004};
const u32 data_02178fa4[27] = {0x00000006, 0x00000012, (u32) &data_02178d28, 0x00000007, 0x00000011, (u32) &data_02178d40,
                               0x00000008, 0x00000002, (u32) &data_02178d90, 0xFFFFFFFF, 0x00000008, (u32) &data_02178d88,
                               0xFFFFFFFF, 0xFFFFFFFF, (u32) &data_02178d08, 0x001E0012, 0x00000008, (u32) &data_02178d00,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02178df0, 0xFFFFFFFF, 0x00000011, (u32) &data_02178de0,
                               0x00000017, 0x00000012, (u32) &data_02178dd0};
const u32 data_02179010[28] = {0x0128FFF0, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x01080260,
                               0xFFFF0004, 0x01180260, 0xFFFF0004, 0x01180360, 0xFFFF0004, 0x00C00360, 0xFFFF0004,
                               0x00C00400, 0xFFFF0004, 0x00A80400, 0xFFFF0004, 0x00A80490, 0xFFFF0004, 0x00880490,
                               0xFFFF0004, 0x008804D0, 0xFFFF0004, 0x007004D0, 0xFFFF0004, 0x00700510, 0xFFFF0004};
