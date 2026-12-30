/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea39c[];
extern u8 data_020ea860[];
extern u8 data_020ea880[];
extern u8 data_020ea968[];
extern u8 data_020f3890[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_02010264[];
extern u8 func_02010278[];

u32 data_020f375c[6]  = {(u32) &data_020fda14, (u32) &data_020ea39c, (u32) &data_020fda14,
                         (u32) &data_020ea860, (u32) &data_020fda14, (u32) &data_020ea968};
u32 data_020f3774[10] = {(u32) &data_020fda04, (u32) &data_020f3890, (u32) &data_020ea880, 0x00000000, (u32) &data_020ea880,
                         (u32) &func_02010278, (u32) &func_02010264, 0x00000000,           0x00000000, (u32) &data_020f3774};
