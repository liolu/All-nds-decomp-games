/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb850[];
extern u8 data_020fb8a4[];
extern u8 data_020fb928[];
extern u8 func_020a38c8[];
extern u8 func_020a4cd8[];
extern u8 func_020a4cdc[];
extern u8 func_020a4cf0[];
extern u8 func_020a5acc[];
extern u8 func_020a5ef8[];
extern u8 func_020a61d0[];
extern u8 func_020a61e4[];
extern u8 func_020a61e8[];
extern u8 func_020a61fc[];

u32 data_020fbd68[6]  = {(u32) &func_020a61fc, (u32) &func_020a61e8, (u32) &func_020a5acc,
                         (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb8a4};
u32 data_020fbd80[12] = {(u32) &func_020a61e4, (u32) &func_020a61d0, (u32) &func_020a5ef8, (u32) &func_020a38c8,
                         0x00000000,           (u32) &data_020fb928, (u32) &func_020a4cd8, (u32) &func_020a4cdc,
                         (u32) &func_020a4cf0, (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb850};
