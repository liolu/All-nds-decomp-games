/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea1bc[];
extern u8 data_020ea588[];
extern u8 data_020ea650[];
extern u8 data_020ea670[];
extern u8 data_020ea758[];
extern u8 data_020ead94[];
extern u8 data_020eada4[];
extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];
extern u8 func_0200f198[];
extern u8 func_0200f1ac[];
extern u8 func_02010304[];
extern u8 func_02010318[];

u32 data_020eac5c[9]  = {0x2D38305C,           0x2E523430,           0x006E6962,
                         (u32) &data_020fd510, (u32) &data_020ea1bc, (u32) &data_020fd510,
                         (u32) &data_020ea650, (u32) &data_020fd510, (u32) &data_020ea758};
u32 data_020eac80[13] = {(u32) &data_020fd500,
                         (u32) &data_020ead94,
                         (u32) &data_020ea670,
                         0x00000000,
                         (u32) &data_020ea588,
                         (u32) &func_0200f1ac,
                         (u32) &func_0200f198,
                         0x00000000,
                         0x00000000,
                         (u32) &data_020ea670,
                         (u32) &func_02010318,
                         (u32) &func_02010304,
                         0x00000000};
u32 data_020eacb4[23] = {
    (u32) &data_020fd4f0, (u32) &data_020eada4, 0x00000000,           0x00000003, (u32) &data_020ea150, 0x00000002,
    (u32) &data_020eac80, 0x00000400,           (u32) &data_020ea588, 0x0002A000, 0x00000000,           (u32) &data_020ea150,
    (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000,           0x00000000, 0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000, (u32) &data_020eacb4};
