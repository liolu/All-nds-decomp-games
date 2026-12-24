/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov006_02200e44[];
extern u8 data_ov006_02200e4c[];
extern u8 data_ov006_02200ed4[];
extern u8 data_ov006_02200f04[];
extern u8 func_ov006_021fcbc0[];
extern u8 func_ov006_021fcc30[];
extern u8 func_ov006_021fccd4[];
extern u8 func_ov006_021fd050[];
extern u8 func_ov006_021fd2d4[];
extern u8 func_ov006_021fd390[];
extern u8 func_ov006_021fd394[];
extern u8 func_ov006_021fd438[];
extern u8 func_ov006_021fd440[];
extern u8 func_ov006_021fd44c[];

u32 data_ov006_02200e58[3]  = {(u32) &data_020fd500, (u32) &data_ov006_02200f04, (u32) &data_ov006_02200e44};
u32 data_ov006_02200e64[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov006_02200ed4, 0x00000000, 0x00000002, (u32) &data_ov006_02200e4c,
    0x00000002,           (u32) &data_ov006_02200e58, 0x00000C00, 0x00000000, (u32) &data_ov006_02200e64};
u32 data_ov006_02200e8c[12] = {(u32) &func_ov006_021fcbc0,
                               (u32) &func_ov006_021fcc30,
                               (u32) &func_ov006_021fccd4,
                               (u32) &func_ov006_021fd050,
                               (u32) &func_ov006_021fd2d4,
                               (u32) &func_ov006_021fd390,
                               (u32) &func_ov006_021fd438,
                               (u32) &func_ov006_021fd440,
                               (u32) &func_ov006_021fd44c,
                               (u32) &func_ov006_021fd394,
                               0xFFFFFFF4,
                               (u32) &data_ov006_02200e64};
