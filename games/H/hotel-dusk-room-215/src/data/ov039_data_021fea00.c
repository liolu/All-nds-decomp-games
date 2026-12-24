/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_ov039_021fe9a8[];
extern u8 data_ov039_021fe9b8[];
extern u8 data_ov039_021fe9c4[];
extern u8 data_ov039_021feae0[];

#pragma explicit_zero_data on
u32 data_ov039_021fea00[4]  = {0};
u32 data_ov039_021fea10[10] = {(u32) &data_020fd4f0,
                               (u32) &data_ov039_021feae0,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov039_021fe9c4,
                               0x00000002,
                               (u32) &data_ov039_021fe9b8,
                               0x00000C00,
                               (u32) &data_ov039_021fe9a8,
                               0x0002A800};
