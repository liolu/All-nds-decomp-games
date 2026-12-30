/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb820[];
extern u8 func_020a38c8[];
extern u8 func_020a4ec8[];
extern u8 func_020a4ecc[];
extern u8 func_020a4ee0[];

u32 data_020fbba0[6] = {(u32) &func_020a4ec8, (u32) &func_020a4ecc, (u32) &func_020a4ee0,
                        (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb820};
