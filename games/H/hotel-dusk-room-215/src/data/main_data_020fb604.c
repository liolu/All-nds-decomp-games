/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea670[];
extern u8 data_020faf18[];
extern u8 data_020fb66c[];
extern u8 data_020fd4f0[];
extern u8 func_020a38c0[];
extern u8 func_020a4c98[];
extern u8 func_020a4c9c[];
extern u8 func_020a4cb0[];

u32 data_020fb604[4]  = {(u32) &func_020a4c98, (u32) &func_020a4c9c, (u32) &func_020a4cb0, (u32) &func_020a38c0};
u32 data_020fb614[10] = {(u32) &data_020fd4f0, (u32) &data_020fb66c, 0x00000000, 0x00000002, (u32) &data_020faf18,
                         0x00000002,           (u32) &data_020ea670, 0x00000400, 0x00000000, (u32) &data_020fb614};
