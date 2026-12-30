/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea880[];
extern u8 data_020fa918[];
extern u8 data_020fda04[];
extern u8 func_02010264[];
extern u8 func_02010278[];
extern u8 func_02092f84[];
extern u8 func_02092f88[];
extern u8 func_02092f9c[];

u32 data_020fa7d4[5] = {(u32) &data_020fda04, (u32) &data_020fa918, (u32) &data_020ea880, 0x00000000, (u32) &data_020fa7d4};
u32 data_020fa7e8[8] = {(u32) &func_02092f84, (u32) &func_02092f88, (u32) &func_02092f9c, 0x00000000,
                        (u32) &data_020ea880, (u32) &func_02010278, (u32) &func_02010264, 0x00000000};
