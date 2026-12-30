/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_ov039_021fea28[];
extern u8 data_ov039_021fea38[];
extern u8 data_ov039_021fea44[];
extern u8 data_ov039_021feb60[];

#pragma explicit_zero_data on
u32 data_ov039_021fea80[4]  = {0};
u32 data_ov039_021fea90[10] = {(u32) &data_020fd9f4,
                               (u32) &data_ov039_021feb60,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov039_021fea44,
                               0x00000002,
                               (u32) &data_ov039_021fea38,
                               0x00000C00,
                               (u32) &data_ov039_021fea28,
                               0x0002A800};
