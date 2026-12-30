/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_ov042_02201c6c[];
extern u8 data_ov042_02201c74[];
extern u8 data_ov042_02201c7c[];
extern u8 data_ov042_02201d7c[];
extern u8 func_ov042_02201bc8[];
extern u8 func_ov042_02201bdc[];

u32 data_ov042_02201c90[3]  = {(u32) &func_ov042_02201bdc, (u32) &func_ov042_02201bc8, 0x00000000};
u32 data_ov042_02201c9c[12] = {(u32) &data_021009dc,
                               (u32) &data_ov042_02201d7c,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov042_02201c74,
                               0x00000002,
                               (u32) &data_ov042_02201c7c,
                               0x00000400,
                               (u32) &data_ov042_02201c6c,
                               0x0002A000,
                               0x00000000,
                               (u32) &data_ov042_02201c74};
