/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_ov042_021fe64c[];
extern u8 data_ov042_021fe654[];
extern u8 data_ov042_021fe65c[];
extern u8 data_ov042_021fe75c[];
extern u8 func_ov042_021fe590[];
extern u8 func_ov042_021fe5a4[];

u32 data_ov042_021fe670[3]  = {(u32) &func_ov042_021fe5a4, (u32) &func_ov042_021fe590, 0x00000000};
u32 data_ov042_021fe67c[12] = {(u32) &data_020fd4f0,
                               (u32) &data_ov042_021fe75c,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov042_021fe654,
                               0x00000002,
                               (u32) &data_ov042_021fe65c,
                               0x00000400,
                               (u32) &data_ov042_021fe64c,
                               0x0002A000,
                               0x00000000,
                               (u32) &data_ov042_021fe654};
