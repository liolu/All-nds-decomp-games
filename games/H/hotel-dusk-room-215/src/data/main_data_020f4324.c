/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea670[];
extern u8 data_020f4358[];
extern u8 data_020fd500[];
extern u8 func_02010304[];
extern u8 func_02010318[];
extern u8 func_02057d04[];
extern u8 func_02057d1c[];
extern u8 func_02057fa4[];

u32 data_020f4324[5] = {(u32) &data_020fd500, (u32) &data_020f4358, (u32) &data_020ea670, 0x00000000, (u32) &data_020f4324};
u32 data_020f4338[8] = {(u32) &func_02057d04, (u32) &func_02057d1c, (u32) &func_02057fa4, 0x00000000,
                        (u32) &data_020ea670, (u32) &func_02010318, (u32) &func_02010304, 0x00000000};
