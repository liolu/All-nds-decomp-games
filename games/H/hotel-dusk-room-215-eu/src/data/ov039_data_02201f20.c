/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_ov039_02201ec8[];
extern u8 data_ov039_02201ed8[];
extern u8 data_ov039_02201ee4[];
extern u8 data_ov039_02202000[];

#pragma explicit_zero_data on
u32 data_ov039_02201f20[4]  = {0};
u32 data_ov039_02201f30[10] = {(u32) &data_021009dc,
                               (u32) &data_ov039_02202000,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov039_02201ee4,
                               0x00000002,
                               (u32) &data_ov039_02201ed8,
                               0x00000C00,
                               (u32) &data_ov039_02201ec8,
                               0x0002A800};
