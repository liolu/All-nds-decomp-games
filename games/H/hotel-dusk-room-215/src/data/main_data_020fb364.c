/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb008[];
extern u8 data_020fb080[];
extern u8 data_020fb128[];
extern u8 func_020a38c0[];
extern u8 func_020a480c[];
extern u8 func_020a4810[];
extern u8 func_020a4824[];
extern u8 func_020a4f04[];
extern u8 func_020a4f08[];
extern u8 func_020a4f1c[];
extern u8 func_020a4fe8[];
extern u8 func_020a4fec[];
extern u8 func_020a5000[];

u32 data_020fb364[6]  = {(u32) &func_020a4fe8, (u32) &func_020a4fec, (u32) &func_020a5000,
                         (u32) &func_020a38c0, 0x00000000,           (u32) &data_020fb080};
u32 data_020fb37c[12] = {(u32) &func_020a4f04, (u32) &func_020a4f08, (u32) &func_020a4f1c, (u32) &func_020a38c0,
                         0x00000000,           (u32) &data_020fb008, (u32) &func_020a480c, (u32) &func_020a4810,
                         (u32) &func_020a4824, (u32) &func_020a38c0, 0x00000000,           (u32) &data_020fb128};
