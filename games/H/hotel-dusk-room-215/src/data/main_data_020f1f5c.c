/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea1bc[];
extern u8 data_020f2e98[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];
extern u8 func_02039a2c[];
extern u8 func_02039a44[];
extern u8 func_02039a64[];
extern u8 func_02039bb4[];
extern u8 func_02039c24[];
extern u8 func_02039ed0[];
extern u8 func_02039ed4[];
extern u8 func_02039ee8[];
extern u8 func_02039eec[];

u32 data_020f1f5c[2]  = {0x83834C83, 0x00008983};
u32 data_020f1f64[3]  = {0x00000000, (u32) &data_020fd510, (u32) &data_020ea1bc};
u32 data_020f1f70[5]  = {(u32) &data_020fd500, (u32) &data_020f2e98, (u32) &data_020ea150, 0x00000000, (u32) &data_020f1f70};
u32 data_020f1f84[20] = {(u32) &func_02039a2c, (u32) &func_02039a44, (u32) &func_02039a64, (u32) &func_02039bb4,
                         (u32) &func_02039c24, (u32) &func_02039ed0, (u32) &func_02039ed4, (u32) &func_02039ee8,
                         (u32) &func_02039eec, 0x00000000,           (u32) &data_020ea150, (u32) &func_0200cf4c,
                         (u32) &func_0200cc30, 0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000};
