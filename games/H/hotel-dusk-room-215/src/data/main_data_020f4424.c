/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea670[];
extern u8 data_020f4404[];
extern u8 data_020f4410[];
extern u8 func_02010304[];
extern u8 func_02010318[];
extern u8 func_02059f90[];
extern u8 func_02059f94[];
extern u8 func_02059fa8[];
extern u8 func_02059fd4[];
extern u8 func_02059fd8[];
extern u8 func_02059fec[];

u32 data_020f4424[5]  = {(u32) &func_02059f90, (u32) &func_02059f94, (u32) &func_02059fa8, 0x00000000, (u32) &data_020f4410};
u32 data_020f4438[10] = {(u32) &func_02059fd4, (u32) &func_02059fd8, (u32) &func_02059fec, 0x00000000, (u32) &data_020ea670,
                         (u32) &func_02010318, (u32) &func_02010304, 0x00000000,           0x00000000, (u32) &data_020f4404};
