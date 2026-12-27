/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02188b7c[];
extern u8 func_02002068[];
extern u8 func_020020a8[];
extern u8 func_02003f80[];
extern u8 func_02003f88[];
extern u8 func_02003f90[];
extern u8 func_02003fa0[];
extern u8 func_02003fb0[];
extern u8 func_02003fd4[];
extern u8 func_0200401c[];
extern u8 func_02004028[];

u32 data_02188aa4[20] = {0x20202020,           0x00000020,           0xFFFF0000,           0x00000000,
                         (u32) &data_02188b7c, 0x000000FF,           0x00000000,           0x00000000,
                         (u32) &func_02002068, (u32) &func_02003fd4, (u32) &func_02003f80, (u32) &func_02003f88,
                         (u32) &func_02003f90, (u32) &func_02003fa0, (u32) &func_02004028, (u32) &func_02003fb0,
                         (u32) &func_0200401c, (u32) &func_020020a8, 0x00000000,           0x00000000};
