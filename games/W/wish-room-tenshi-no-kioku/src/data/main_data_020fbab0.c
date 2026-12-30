/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb790[];
extern u8 data_020fb7d8[];
extern u8 data_020fb97c[];
extern u8 func_020a38c8[];
extern u8 func_020a3b94[];
extern u8 func_020a3c20[];
extern u8 func_020a3cb4[];
extern u8 func_020a4894[];
extern u8 func_020a4898[];
extern u8 func_020a48ac[];
extern u8 func_020a51e8[];
extern u8 func_020a51ec[];
extern u8 func_020a5200[];

u32 data_020fbab0[6]  = {(u32) &func_020a3b94, (u32) &func_020a3c20, (u32) &func_020a3cb4,
                         (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb790};
u32 data_020fbac8[12] = {(u32) &func_020a51e8, (u32) &func_020a51ec, (u32) &func_020a5200, (u32) &func_020a38c8,
                         0x00000000,           (u32) &data_020fb97c, (u32) &func_020a4894, (u32) &func_020a4898,
                         (u32) &func_020a48ac, (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb7d8};
