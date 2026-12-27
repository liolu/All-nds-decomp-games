/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021666a4[];
extern u8 data_02166828[];
extern u8 data_021669cc[];

const u32 data_02166724[2]  = {0x00C00070, 0xFFFF0000};
const u32 data_0216672c[3]  = {0x00000006, 0x00000020, (u32) &data_021666a4};
const u32 data_02166738[12] = {(u32) &data_021669cc, 0x00FF0007, 0x0000000A, (u32) &data_02166828, 0x00FF0107, 0x00000007,
                               (u32) &data_0216672c, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02166768[16] = {0x01D803E8, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01180460, 0xFFFF0004,
                               0x01180578, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x012805D8, 0xFFFF0004, 0x013805D8, 0xFFFF0004};
