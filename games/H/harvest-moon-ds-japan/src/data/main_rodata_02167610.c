/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02167590[];
extern u8 data_02167714[];
extern u8 data_021678b8[];

const u32 data_02167610[2]  = {0x00C00070, 0xFFFF0000};
const u32 data_02167618[3]  = {0x00000006, 0x00000020, (u32) &data_02167590};
const u32 data_02167624[12] = {(u32) &data_021678b8, 0x00FF0007, 0x0000000A, (u32) &data_02167714, 0x00FF0107, 0x00000007,
                               (u32) &data_02167618, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02167654[16] = {0x01D803E8, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01180460, 0xFFFF0004,
                               0x01180578, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x012805D8, 0xFFFF0004, 0x013805D8, 0xFFFF0004};
