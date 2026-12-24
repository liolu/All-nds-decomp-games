/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea1bc[];
extern u8 data_020ea670[];
extern u8 data_020ea758[];
extern u8 data_020f3490[];
extern u8 data_020f3498[];
extern u8 data_020f34a0[];
extern u8 data_020fd510[];
extern u8 func_02010304[];
extern u8 func_02010318[];

#pragma explicit_zero_data on
u32 data_020f2f9c[1] = {0};
u32 data_020f2fa0[5] = {0x00040001, (u32) &data_020fd510, (u32) &data_020ea1bc, (u32) &data_020fd510, (u32) &data_020ea758};
u32 data_020f2fb4[8] = {(u32) &data_020f3490, (u32) &data_020f3498, (u32) &data_020f34a0, 0x00000000,
                        (u32) &data_020ea670, (u32) &func_02010318, (u32) &func_02010304, 0x00000000};
