/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea588[];
extern u8 data_020ea670[];
extern u8 data_020f504c[];
extern u8 data_020fd4f0[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];
extern u8 func_0200f198[];
extern u8 func_0200f1ac[];
extern u8 func_02010304[];
extern u8 func_02010318[];

#pragma explicit_zero_data on
u32 data_020f4f44[4]  = {0};
u32 data_020f4f54[14] = {0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         (u32) &data_020ea670, (u32) &func_02010318, (u32) &func_02010304, 0x00000000, 0x00000000,
                         (u32) &data_020ea588, (u32) &func_0200f1ac, (u32) &func_0200f198, 0x00000000};
u32 data_020f4f8c[23] = {
    (u32) &data_020fd4f0, (u32) &data_020f504c, 0x00000000,           0x00000003, (u32) &data_020ea150, 0x00000002,
    (u32) &data_020ea588, 0x00000400,           (u32) &data_020ea670, 0x00000C00, 0x00000000,           (u32) &data_020ea150,
    (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000,           0x00000000, 0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000, (u32) &data_020f4f8c};
