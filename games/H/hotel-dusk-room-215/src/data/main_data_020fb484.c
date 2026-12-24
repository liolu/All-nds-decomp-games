/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb110[];
extern u8 data_020fb1a0[];
extern u8 func_020a38c0[];
extern u8 func_020a3fb4[];
extern u8 func_020a3fb8[];
extern u8 func_020a3fcc[];
extern u8 func_020a4d80[];
extern u8 func_020a4d84[];
extern u8 func_020a4d98[];

u32 data_020fb484[12] = {(u32) &func_020a3fb4, (u32) &func_020a3fb8, (u32) &func_020a3fcc, (u32) &func_020a38c0,
                         0x00000000,           (u32) &data_020fb110, (u32) &func_020a4d80, (u32) &func_020a4d84,
                         (u32) &func_020a4d98, (u32) &func_020a38c0, 0x00000000,           (u32) &data_020fb1a0};
