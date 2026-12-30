/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea798[];
extern u8 data_020ea880[];
extern u8 data_020f448c[];
extern u8 data_020f449c[];
extern u8 data_020fda04[];
extern u8 func_0200f0f8[];
extern u8 func_0200f10c[];
extern u8 func_02010264[];
extern u8 func_02010278[];
extern u8 func_0205af48[];
extern u8 func_0205af60[];
extern u8 func_0205b310[];

u32 data_020f4424[3]  = {(u32) &data_020fda04, (u32) &data_020f449c, (u32) &data_020ea880};
u32 data_020f4430[5]  = {(u32) &data_020fda04, (u32) &data_020f448c, (u32) &data_020ea798, 0x00000000, (u32) &data_020f4430};
u32 data_020f4444[15] = {(u32) &func_0205af48, (u32) &func_0205af60, (u32) &func_0205b310, 0x00000000, (u32) &data_020ea880,
                         (u32) &func_02010278, (u32) &func_02010264, 0x00000000,           0x00000000, (u32) &data_020ea798,
                         (u32) &func_0200f10c, (u32) &func_0200f0f8, 0x00000000,           0x00000000, (u32) &data_020f4424};
