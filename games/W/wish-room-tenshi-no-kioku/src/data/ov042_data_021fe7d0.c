/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_ov042_021fe7ac[];
extern u8 data_ov042_021fe7b4[];
extern u8 data_ov042_021fe7bc[];
extern u8 data_ov042_021fe8bc[];
extern u8 func_ov042_021fe700[];
extern u8 func_ov042_021fe714[];

u32 data_ov042_021fe7d0[3]  = {(u32) &func_ov042_021fe714, (u32) &func_ov042_021fe700, 0x00000000};
u32 data_ov042_021fe7dc[12] = {(u32) &data_020fd9f4,
                               (u32) &data_ov042_021fe8bc,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov042_021fe7b4,
                               0x00000002,
                               (u32) &data_ov042_021fe7bc,
                               0x00000400,
                               (u32) &data_ov042_021fe7ac,
                               0x0002A000,
                               0x00000000,
                               (u32) &data_ov042_021fe7b4};
