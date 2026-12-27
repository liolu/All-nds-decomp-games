/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e026c[];
extern u8 data_020e0dc8[];
extern u8 data_020e2f14[];
extern u8 func_02014228[];
extern u8 func_02014c94[];
extern u8 func_02014d20[];
extern u8 func_02014d50[];
extern u8 func_02014d80[];
extern u8 func_020151ac[];

u32 data_020e2f50[5] = {(u32) &data_020e026c, (u32) &data_020e2f14, (u32) &data_020e0dc8, 0x00000000, (u32) &data_020e2f50};
u32 data_020e2f64[6] = {(u32) &func_02014d80, (u32) &func_02014d20, (u32) &func_02014d50,
                        (u32) &func_020151ac, (u32) &func_02014c94, (u32) &func_02014228};
