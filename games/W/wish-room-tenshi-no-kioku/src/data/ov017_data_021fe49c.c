/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov017_021fe480[];
extern u8 data_ov017_021fe490[];
extern u8 data_ov017_021fe50c[];
extern u8 data_ov017_021fe538[];
extern u8 func_ov017_021fccbc[];
extern u8 func_ov017_021fccf0[];
extern u8 func_ov017_021fd090[];
extern u8 func_ov017_021fd124[];
extern u8 func_ov017_021fd24c[];
extern u8 func_ov017_021fd404[];
extern u8 func_ov017_021fd408[];
extern u8 func_ov017_021fd40c[];
extern u8 func_ov017_021fd414[];
extern u8 func_ov017_021fd420[];

u32 data_ov017_021fe49c[3]  = {(u32) &data_020fda04, (u32) &data_ov017_021fe50c, (u32) &data_ov017_021fe480};
u32 data_ov017_021fe4a8[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov017_021fe538, 0x00000000, 0x00000002, (u32) &data_ov017_021fe49c,
    0x00000002,           (u32) &data_ov017_021fe490, 0x00000C00, 0x00000000, (u32) &data_ov017_021fe4a8};
u32 data_ov017_021fe4d0[12] = {(u32) &func_ov017_021fccbc,
                               (u32) &func_ov017_021fccf0,
                               (u32) &func_ov017_021fd090,
                               (u32) &func_ov017_021fd124,
                               (u32) &func_ov017_021fd24c,
                               (u32) &func_ov017_021fd408,
                               (u32) &func_ov017_021fd40c,
                               (u32) &func_ov017_021fd414,
                               (u32) &func_ov017_021fd420,
                               (u32) &func_ov017_021fd404,
                               0xFFFFFFF4,
                               (u32) &data_ov017_021fe4a8};
