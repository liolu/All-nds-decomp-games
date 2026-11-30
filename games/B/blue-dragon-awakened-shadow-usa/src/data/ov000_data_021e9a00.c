/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_ov000_021a09dc[];
extern u8 func_ov000_021a0a88[];
extern u8 func_ov000_021a3024[];
extern u8 func_ov000_021a4664[];
extern u8 func_ov000_021a4754[];

u32 data_ov000_021e9a00[3] = {0x00050C53, 0x00000000, 0x00000000};
u32 data_ov000_021e9a0c[7] = {(u32) &func_ov000_021a3024,
                              (u32) &func_ov000_021a4754,
                              (u32) &func_ov000_021a09dc,
                              (u32) &func_ov000_021a0a88,
                              (u32) &func_ov000_021a4664,
                              0x00000000,
                              0x00000000};
