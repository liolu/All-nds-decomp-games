/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea880[];
extern u8 data_020f411c[];
extern u8 data_020f4128[];
extern u8 func_02010264[];
extern u8 func_02010278[];
extern u8 func_0205a410[];
extern u8 func_0205a414[];
extern u8 func_0205a428[];
extern u8 func_0205a454[];
extern u8 func_0205a458[];
extern u8 func_0205a46c[];

u32 data_020f413c[5]  = {(u32) &func_0205a410, (u32) &func_0205a414, (u32) &func_0205a428, 0x00000000, (u32) &data_020f4128};
u32 data_020f4150[10] = {(u32) &func_0205a454, (u32) &func_0205a458, (u32) &func_0205a46c, 0x00000000, (u32) &data_020ea880,
                         (u32) &func_02010278, (u32) &func_02010264, 0x00000000,           0x00000000, (u32) &data_020f411c};
