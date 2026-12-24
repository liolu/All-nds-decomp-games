/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_ov012_0220803c[];
extern u8 data_ov012_02208048[];
extern u8 data_ov012_022081a8[];
extern u8 data_ov012_022081b0[];
extern u8 data_ov012_022081b8[];
extern u8 data_ov012_022081c0[];
extern u8 data_ov012_022081c8[];
extern u8 data_ov012_022081d0[];
extern u8 data_ov012_022081d8[];

#pragma explicit_zero_data on
u32 data_ov012_022080a4[4] = {0};
u32 data_ov012_022080b4[6] = {(u32) &data_ov012_022081b8, (u32) &data_ov012_022081d0, (u32) &data_ov012_022081d8,
                              (u32) &data_ov012_022081c0, (u32) &data_ov012_022081b0, (u32) &data_ov012_022081c8};
u32 data_ov012_022080cc[8] = {
    (u32) &data_020fd4f0, (u32) &data_ov012_022081a8, 0x00000000, 0x00000002, (u32) &data_ov012_02208048,
    0x00000002,           (u32) &data_ov012_0220803c, 0x00000C00};
u32 data_ov012_022080ec[15] = {0x00000002, 0x0000000F, 0x00000005, 0x00000001, 0x00000003, 0x00000003, 0x00000003, 0x00000003,
                               0x00000014, 0x00000032, 0x00000032, 0x00000032, 0x00000032, 0x00000032, 0x00000001};
u32 data_ov012_02208128[17] = {0x00000002,
                               0x0000000F,
                               0x00000004,
                               0x00000007,
                               0x00000003,
                               0x00000003,
                               0x00000003,
                               0x00000003,
                               0x000001C2,
                               0x00000032,
                               0x00000032,
                               0x00000032,
                               0x00000032,
                               0x00000032,
                               0x00000001,
                               0x00000000,
                               (u32) &data_ov012_022080cc};
