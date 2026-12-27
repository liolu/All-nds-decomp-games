/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02175180[];
extern u8 data_02175190[];
extern u8 data_021751a0[];
extern u8 data_021751a8[];
extern u8 data_02175200[];
extern u8 data_02175210[];
extern u8 data_02175220[];
extern u8 data_02175230[];

const u32 data_0217539c[20] = {0x01B80290, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01F002F0, 0xFFFF0004, 0x01B002F0,
                               0xFFFF0004, 0x01B00324, 0xFFFF0004, 0x01080324, 0xFFFF0004, 0x010802D0, 0xFFFF0004,
                               0x012002D0, 0xFFFF0004, 0x01200290, 0xFFFF0004, 0x00C00290, 0xFFFF0004};
const u32 data_021753ec[24] = {0x00000006, 0x00000014, (u32) &data_021751a8, 0x00000007, 0x00000002, (u32) &data_02175190,
                               0xFFFFFFFF, 0x00000008, (u32) &data_021751a0, 0xFFFFFFFF, 0xFFFFFFFF, (u32) &data_02175180,
                               0x00000014, 0x00000008, (u32) &data_02175230, 0xFFFFFFFF, 0x00000002, (u32) &data_02175220,
                               0xFFFFFFFF, 0x00000013, (u32) &data_02175210, 0x00000017, 0x00000014, (u32) &data_02175200};
const u32 data_0217544c[28] = {0x0128FFF0, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x01080260,
                               0xFFFF0004, 0x01180260, 0xFFFF0004, 0x01180360, 0xFFFF0004, 0x00C00360, 0xFFFF0004,
                               0x00C00400, 0xFFFF0004, 0x00A80400, 0xFFFF0004, 0x00A80490, 0xFFFF0004, 0x00880490,
                               0xFFFF0004, 0x008804D0, 0xFFFF0004, 0x007004D0, 0xFFFF0004, 0x00700510, 0xFFFF0004};
