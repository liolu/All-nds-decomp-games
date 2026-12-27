/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02164298[];
extern u8 data_021642a8[];
extern u8 data_021642b8[];

const u32 data_02164460[9]  = {0x00000006,           0x0000000F, (u32) &data_021642b8, 0x0000000B,          0x0000000A,
                               (u32) &data_021642a8, 0x00000012, 0x0000000F,           (u32) &data_02164298};
const u32 data_02164484[12] = {0x00C00100, 0xFFFF0004, 0x00D00100, 0xFFFF0004, 0x00D0012C, 0xFFFF0004,
                               0x0130012C, 0xFFFF0004, 0x01300100, 0xFFFF0004, 0x02900100, 0xFFFF0004};
