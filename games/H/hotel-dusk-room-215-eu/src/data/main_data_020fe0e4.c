/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fdc68[];
extern u8 data_020fdc98[];
extern u8 data_020fdd1c[];
extern u8 func_020a5404[];
extern u8 func_020a686c[];
extern u8 func_020a6870[];
extern u8 func_020a6884[];
extern u8 func_020a6c6c[];
extern u8 func_020a6c70[];
extern u8 func_020a6c84[];
extern u8 func_020a7ac4[];
extern u8 func_020a7cf4[];
extern u8 func_020a7d08[];

u32 data_020fe0e4[6]  = {(u32) &func_020a7d08, (u32) &func_020a7cf4, (u32) &func_020a7ac4,
                         (u32) &func_020a5404, 0x00000000,           (u32) &data_020fdc68};
u32 data_020fe0fc[12] = {(u32) &func_020a6c6c, (u32) &func_020a6c70, (u32) &func_020a6c84, (u32) &func_020a5404,
                         0x00000000,           (u32) &data_020fdd1c, (u32) &func_020a686c, (u32) &func_020a6870,
                         (u32) &func_020a6884, (u32) &func_020a5404, 0x00000000,           (u32) &data_020fdc98};
