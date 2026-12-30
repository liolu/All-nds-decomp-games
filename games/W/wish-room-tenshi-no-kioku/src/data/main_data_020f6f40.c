/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea880[];
extern u8 data_020f6f74[];
extern u8 data_020fda04[];
extern u8 func_02010264[];
extern u8 func_02010278[];
extern u8 func_020688c4[];
extern u8 func_020688e4[];
extern u8 func_02069000[];

u32 data_020f6f40[5] = {(u32) &data_020fda04, (u32) &data_020f6f74, (u32) &data_020ea880, 0x00000000, (u32) &data_020f6f40};
u32 data_020f6f54[8] = {(u32) &func_020688c4, (u32) &func_020688e4, (u32) &func_02069000, 0x00000000,
                        (u32) &data_020ea880, (u32) &func_02010278, (u32) &func_02010264, 0x00000000};
