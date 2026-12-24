/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb098[];
extern u8 data_020fb0c8[];
extern u8 data_020fb14c[];
extern u8 func_020a38c0[];
extern u8 func_020a4d28[];
extern u8 func_020a4d2c[];
extern u8 func_020a4d40[];
extern u8 func_020a5128[];
extern u8 func_020a512c[];
extern u8 func_020a5140[];
extern u8 func_020a5f80[];
extern u8 func_020a61b0[];
extern u8 func_020a61c4[];

u32 data_020fb514[6]  = {(u32) &func_020a61c4, (u32) &func_020a61b0, (u32) &func_020a5f80,
                         (u32) &func_020a38c0, 0x00000000,           (u32) &data_020fb098};
u32 data_020fb52c[12] = {(u32) &func_020a5128, (u32) &func_020a512c, (u32) &func_020a5140, (u32) &func_020a38c0,
                         0x00000000,           (u32) &data_020fb14c, (u32) &func_020a4d28, (u32) &func_020a4d2c,
                         (u32) &func_020a4d40, (u32) &func_020a38c0, 0x00000000,           (u32) &data_020fb0c8};
