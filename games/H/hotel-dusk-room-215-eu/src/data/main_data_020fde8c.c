/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fdb6c[];
extern u8 data_020fdbb4[];
extern u8 data_020fdd58[];
extern u8 func_020a5404[];
extern u8 func_020a56d0[];
extern u8 func_020a575c[];
extern u8 func_020a57f0[];
extern u8 func_020a63d0[];
extern u8 func_020a63d4[];
extern u8 func_020a63e8[];
extern u8 func_020a6d24[];
extern u8 func_020a6d28[];
extern u8 func_020a6d3c[];

u32 data_020fde8c[6]  = {(u32) &func_020a56d0, (u32) &func_020a575c, (u32) &func_020a57f0,
                         (u32) &func_020a5404, 0x00000000,           (u32) &data_020fdb6c};
u32 data_020fdea4[12] = {(u32) &func_020a6d24, (u32) &func_020a6d28, (u32) &func_020a6d3c, (u32) &func_020a5404,
                         0x00000000,           (u32) &data_020fdd58, (u32) &func_020a63d0, (u32) &func_020a63d4,
                         (u32) &func_020a63e8, (u32) &func_020a5404, 0x00000000,           (u32) &data_020fdbb4};
