/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02178d10[];
extern u8 data_02178d20[];
extern u8 data_02178d30[];
extern u8 data_02178d48[];
extern u8 data_02178d50[];
extern u8 data_02178d68[];
extern u8 data_02178d70[];
extern u8 data_02178d98[];
extern u8 data_02178da8[];
extern u8 data_02178db8[];
extern u8 data_02178dc8[];

const u32 data_02179080[28] = {0x00700510, 0xFFFF0004, 0x007004D0, 0xFFFF0004, 0x008804D0, 0xFFFF0004, 0x00880490,
                               0xFFFF0004, 0x00A80490, 0xFFFF0004, 0x00A80400, 0xFFFF0004, 0x00C00400, 0xFFFF0004,
                               0x00C00360, 0xFFFF0004, 0x01180360, 0xFFFF0004, 0x01180260, 0xFFFF0004, 0x01080260,
                               0xFFFF0004, 0x01080070, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_021790f0[33] = {0x00000006, 0x00000012, (u32) &data_02178db8, 0x00000009, 0x00000011, (u32) &data_02178da8,
                               0x0000000B, 0x00000002, (u32) &data_02178d98, 0xFFFFFFFF, 0x00000003, (u32) &data_02178d30,
                               0xFFFFFFFF, 0x00000004, (u32) &data_02178d10, 0xFFFFFFFF, 0x00000004, (u32) &data_02178d68,
                               0x001E0012, 0x00000004, (u32) &data_02178dc8, 0xFFFFFFFF, 0x00000003, (u32) &data_02178d48,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02178d20, 0xFFFFFFFF, 0x00000011, (u32) &data_02178d70,
                               0x00000017, 0x00000012, (u32) &data_02178d50};
const u32 data_02179174[40] = {0x02880410, 0xFFFF0004, 0x01E00410, 0xFFFF0004, 0x01E00308, 0xFFFF0004, 0x01C80308, 0xFFFF0004,
                               0x01C80280, 0xFFFF0004, 0x01B00280, 0xFFFF0004, 0x01B00278, 0xFFFF0004, 0x01900278, 0xFFFF0004,
                               0x01900268, 0xFFFF0004, 0x01780268, 0xFFFF0004, 0x01780258, 0xFFFF0004, 0x01600258, 0xFFFF0004,
                               0x01600238, 0xFFFF0004, 0x00FC0238, 0xFFFF0004, 0x00FC0240, 0xFFFF0004, 0x00500240, 0xFFFF0004,
                               0x00500280, 0xFFFF0004, 0x00300280, 0xFFFF0004, 0x00300288, 0xFFFF0004, 0x00000288, 0xFFFF0004};
