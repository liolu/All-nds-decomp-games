/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02176be8[];
extern u8 data_02176c10[];
extern u8 data_02176c20[];
extern u8 data_02176c30[];
extern u8 data_02176c40[];
extern u8 data_02176c68[];
extern u8 data_02176c70[];
extern u8 data_02176c80[];
extern u8 data_02176ca0[];
extern u8 data_02176cd0[];
extern u8 data_02176ce0[];

const u32 data_02177010[32] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0, 0xFFFF0004,
                               0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004, 0x00880590, 0xFFFF0004,
                               0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180388, 0xFFFF0004, 0x01080388, 0xFFFF0004,
                               0x010802D0, 0xFFFF0004, 0x012002D0, 0xFFFF0004, 0x012001E8, 0xFFFF0004, 0x00C001E8, 0xFFFF0004};
const u32 data_02177090[33] = {0x00000006, 0x00000012, (u32) &data_02176c30, 0x00000009, 0x00000011, (u32) &data_02176c10,
                               0x000A000B, 0x00000002, (u32) &data_02176c70, 0xFFFFFFFF, 0x00000003, (u32) &data_02176be8,
                               0xFFFFFFFF, 0x00000004, (u32) &data_02176ce0, 0xFFFFFFFF, 0x00000004, (u32) &data_02176c40,
                               0x001E0012, 0x00000004, (u32) &data_02176ca0, 0xFFFFFFFF, 0x00000003, (u32) &data_02176c80,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02176c68, 0xFFFFFFFF, 0x00000011, (u32) &data_02176cd0,
                               0x00000017, 0x00000012, (u32) &data_02176c20};
const u32 data_02177114[40] = {0x02880410, 0xFFFF0004, 0x01E00410, 0xFFFF0004, 0x01E00308, 0xFFFF0004, 0x01C80308, 0xFFFF0004,
                               0x01C80280, 0xFFFF0004, 0x01B00280, 0xFFFF0004, 0x01B00278, 0xFFFF0004, 0x01900278, 0xFFFF0004,
                               0x01900268, 0xFFFF0004, 0x01780268, 0xFFFF0004, 0x01780258, 0xFFFF0004, 0x01600258, 0xFFFF0004,
                               0x01600238, 0xFFFF0004, 0x00FC0238, 0xFFFF0004, 0x00FC0240, 0xFFFF0004, 0x00500240, 0xFFFF0004,
                               0x00500280, 0xFFFF0004, 0x00300280, 0xFFFF0004, 0x00300288, 0xFFFF0004, 0x00000288, 0xFFFF0004};
