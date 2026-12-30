/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov006_02200ec4[];
extern u8 data_ov006_02200ecc[];
extern u8 data_ov006_02200f54[];
extern u8 data_ov006_02200f84[];
extern u8 func_ov006_021fcc40[];
extern u8 func_ov006_021fccb0[];
extern u8 func_ov006_021fcd54[];
extern u8 func_ov006_021fd0d0[];
extern u8 func_ov006_021fd354[];
extern u8 func_ov006_021fd410[];
extern u8 func_ov006_021fd414[];
extern u8 func_ov006_021fd4b8[];
extern u8 func_ov006_021fd4c0[];
extern u8 func_ov006_021fd4cc[];

u32 data_ov006_02200ed8[3]  = {(u32) &data_020fda04, (u32) &data_ov006_02200f84, (u32) &data_ov006_02200ec4};
u32 data_ov006_02200ee4[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov006_02200f54, 0x00000000, 0x00000002, (u32) &data_ov006_02200ecc,
    0x00000002,           (u32) &data_ov006_02200ed8, 0x00000C00, 0x00000000, (u32) &data_ov006_02200ee4};
u32 data_ov006_02200f0c[12] = {(u32) &func_ov006_021fcc40,
                               (u32) &func_ov006_021fccb0,
                               (u32) &func_ov006_021fcd54,
                               (u32) &func_ov006_021fd0d0,
                               (u32) &func_ov006_021fd354,
                               (u32) &func_ov006_021fd410,
                               (u32) &func_ov006_021fd4b8,
                               (u32) &func_ov006_021fd4c0,
                               (u32) &func_ov006_021fd4cc,
                               (u32) &func_ov006_021fd414,
                               0xFFFFFFF4,
                               (u32) &data_ov006_02200ee4};
