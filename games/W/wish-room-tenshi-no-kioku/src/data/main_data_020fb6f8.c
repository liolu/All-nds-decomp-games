/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea880[];
extern u8 data_020ea968[];
extern u8 data_020fb740[];
extern u8 data_020fda14[];
extern u8 func_02010264[];
extern u8 func_02010278[];

u32 data_020fb6f8[5] = {0x49544341, 0x455F4E4F, 0x0000444E, (u32) &data_020fda14, (u32) &data_020ea968};
u32 data_020fb70c[9] = {(u32) &data_020fda14, (u32) &data_020fb740, 0x00000000, (u32) &data_020ea880, (u32) &func_02010278,
                        (u32) &func_02010264, 0x00000000,           0x00000000, (u32) &data_020fb70c};
