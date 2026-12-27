/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02184b4c[];
extern u8 data_02184bc8[];
extern u8 data_02184c10[];

const u32 data_02184b88[4]  = {0x02080262, 0xFFFF0004, 0x02900262, 0xFFFF0004};
const u32 data_02184b98[12] = {(u32) &data_02184bc8, 0xFFFFFF00, 0x00000006, (u32) &data_02184c10, 0xFFFFFF01, 0x00000007,
                               (u32) &data_02184b4c, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
