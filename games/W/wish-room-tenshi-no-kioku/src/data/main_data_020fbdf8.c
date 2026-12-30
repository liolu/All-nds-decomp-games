/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea880[];
extern u8 data_020fb70c[];
extern u8 data_020fbe60[];
extern u8 data_020fd9f4[];
extern u8 func_020a38c8[];
extern u8 func_020a4ca0[];
extern u8 func_020a4ca4[];
extern u8 func_020a4cb8[];

u32 data_020fbdf8[4]  = {(u32) &func_020a4ca0, (u32) &func_020a4ca4, (u32) &func_020a4cb8, (u32) &func_020a38c8};
u32 data_020fbe08[10] = {(u32) &data_020fd9f4, (u32) &data_020fbe60, 0x00000000, 0x00000002, (u32) &data_020fb70c,
                         0x00000002,           (u32) &data_020ea880, 0x00000400, 0x00000000, (u32) &data_020fbe08};
