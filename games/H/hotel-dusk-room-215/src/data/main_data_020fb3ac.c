/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb02c[];
extern u8 func_020a38c0[];
extern u8 func_020a4ec0[];
extern u8 func_020a4ec4[];
extern u8 func_020a4ed8[];

u32 data_020fb3ac[6] = {(u32) &func_020a4ec0, (u32) &func_020a4ec4, (u32) &func_020a4ed8,
                        (u32) &func_020a38c0, 0x00000000,           (u32) &data_020fb02c};
