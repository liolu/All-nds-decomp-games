/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea670[];
extern u8 data_020f95e8[];
extern u8 data_020fd500[];
extern u8 func_02010304[];
extern u8 func_02010318[];
extern u8 func_020884d8[];
extern u8 func_020884dc[];
extern u8 func_020884f0[];

u32 data_020f95b4[5] = {(u32) &data_020fd500, (u32) &data_020f95e8, (u32) &data_020ea670, 0x00000000, (u32) &data_020f95b4};
u32 data_020f95c8[8] = {(u32) &func_020884d8, (u32) &func_020884dc, (u32) &func_020884f0, 0x00000000,
                        (u32) &data_020ea670, (u32) &func_02010318, (u32) &func_02010304, 0x00000000};
