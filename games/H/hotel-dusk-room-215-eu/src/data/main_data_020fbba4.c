/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e9e00[];
extern u8 data_020fbbc0[];
extern u8 data_021009dc[];
extern u8 func_02081900[];

u32 data_020fbba4[1] = {(u32) &func_02081900};
u32 data_020fbba8[6] = {(u32) &data_021009dc, (u32) &data_020fbbc0, 0x00000000, 0x00000001, (u32) &data_020e9e00, 0x00000000};
