/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021801d4[];
extern u8 data_02280268[];
extern u8 data_022802a8[];

const u32 data_0218028c[2] = {0x00A00170, 0xFFFF0000};
const u32 data_02180294[3] = {0x00000006, 0x00000021, (u32) &data_021801d4};
const u32 data_021802a0[8] = {0x021002A8,           0xFFFF0004, (u32) &data_022802a8, 0xFFFF0004,
                              (u32) &data_02280268, 0xFFFF0004, 0x02900268,           0xFFFF0004};
