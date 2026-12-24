/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_ov037_021fe18c[];
extern u8 data_ov037_021fe19c[];
extern u8 data_ov037_021fe1a4[];
extern u8 data_ov037_021fe2d0[];
extern u8 func_ov037_021fe000[];
extern u8 func_ov037_021fe008[];
extern u8 func_ov037_021fe010[];
extern u8 func_ov037_021fe024[];

u32 data_ov037_021fe1f8[6]  = {(u32) &func_ov037_021fe024, (u32) &func_ov037_021fe010, 0x00000000, 0x00000000,
                               (u32) &func_ov037_021fe008, (u32) &func_ov037_021fe000};
u32 data_ov037_021fe210[12] = {(u32) &data_020fd4f0,
                               (u32) &data_ov037_021fe2d0,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov037_021fe18c,
                               0x00000002,
                               (u32) &data_ov037_021fe1a4,
                               0x00000400,
                               (u32) &data_ov037_021fe19c,
                               0x0002A000,
                               0x00000000,
                               (u32) &data_ov037_021fe18c};
