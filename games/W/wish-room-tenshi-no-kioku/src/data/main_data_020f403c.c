/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea880[];
extern u8 data_020f4070[];
extern u8 data_020fda04[];
extern u8 func_02010264[];
extern u8 func_02010278[];
extern u8 func_02058184[];
extern u8 func_0205819c[];
extern u8 func_02058424[];

u32 data_020f403c[5] = {(u32) &data_020fda04, (u32) &data_020f4070, (u32) &data_020ea880, 0x00000000, (u32) &data_020f403c};
u32 data_020f4050[8] = {(u32) &func_02058184, (u32) &func_0205819c, (u32) &func_02058424, 0x00000000,
                        (u32) &data_020ea880, (u32) &func_02010278, (u32) &func_02010264, 0x00000000};
