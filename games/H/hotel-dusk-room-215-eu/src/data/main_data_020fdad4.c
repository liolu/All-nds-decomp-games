/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed420[];
extern u8 data_020ed508[];
extern u8 data_020fdb1c[];
extern u8 data_021009fc[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];

u32 data_020fdad4[5] = {0x49544341, 0x455F4E4F, 0x0000444E, (u32) &data_021009fc, (u32) &data_020ed508};
u32 data_020fdae8[9] = {(u32) &data_021009fc, (u32) &data_020fdb1c, 0x00000000, (u32) &data_020ed420, (u32) &func_020106c8,
                        (u32) &func_020106b4, 0x00000000,           0x00000000, (u32) &data_020fdae8};
