/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02156304[];
extern u8 data_02156334[];
extern u8 data_0215633c[];
extern u8 data_0215635c[];
extern u8 data_02156384[];
extern u8 data_0215638c[];
extern u8 data_02156394[];
extern u8 data_0215639c[];
extern u8 data_021563bc[];
extern u8 data_021563ec[];
extern u8 data_021563fc[];

const u32 data_0215672c[32] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0, 0xFFFF0004,
                               0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004, 0x00880590, 0xFFFF0004,
                               0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180388, 0xFFFF0004, 0x01080388, 0xFFFF0004,
                               0x010802D0, 0xFFFF0004, 0x012002D0, 0xFFFF0004, 0x012001E8, 0xFFFF0004, 0x00C001E8, 0xFFFF0004};
const u32 data_021567ac[33] = {0x00000006, 0x00000012, (u32) &data_02156394, 0x00000009, 0x00000011, (u32) &data_02156334,
                               0x000A000B, 0x00000002, (u32) &data_0215638c, 0xFFFFFFFF, 0x00000003, (u32) &data_02156304,
                               0xFFFFFFFF, 0x00000004, (u32) &data_021563fc, 0xFFFFFFFF, 0x00000004, (u32) &data_0215635c,
                               0x001E0012, 0x00000004, (u32) &data_021563bc, 0xFFFFFFFF, 0x00000003, (u32) &data_0215639c,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02156384, 0xFFFFFFFF, 0x00000011, (u32) &data_021563ec,
                               0x00000017, 0x00000012, (u32) &data_0215633c};
const u32 data_02156830[40] = {0x02880410, 0xFFFF0004, 0x01E00410, 0xFFFF0004, 0x01E00308, 0xFFFF0004, 0x01C80308, 0xFFFF0004,
                               0x01C80280, 0xFFFF0004, 0x01B00280, 0xFFFF0004, 0x01B00278, 0xFFFF0004, 0x01900278, 0xFFFF0004,
                               0x01900268, 0xFFFF0004, 0x01780268, 0xFFFF0004, 0x01780258, 0xFFFF0004, 0x01600258, 0xFFFF0004,
                               0x01600238, 0xFFFF0004, 0x00FC0238, 0xFFFF0004, 0x00FC0240, 0xFFFF0004, 0x00500240, 0xFFFF0004,
                               0x00500280, 0xFFFF0004, 0x00300280, 0xFFFF0004, 0x00300288, 0xFFFF0004, 0x00000288, 0xFFFF0004};
