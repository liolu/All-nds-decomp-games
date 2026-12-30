/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov010_022020ec[];
extern u8 data_ov010_022021c0[];
extern u8 data_ov010_022021c8[];
extern u8 data_ov010_022021d4[];
extern u8 data_ov010_022021f0[];
extern u8 data_ov010_02202200[];
extern u8 data_ov010_02202210[];

u32 data_ov010_022020f4[2] = {(u32) &data_020fda14, (u32) &data_ov010_022021f0};
u32 data_ov010_022020fc[3] = {(u32) &data_020fda04, (u32) &data_ov010_02202210, (u32) &data_ov010_022020ec};
u32 data_ov010_02202108[6] = {(u32) &data_020fda04,       (u32) &data_ov010_022021d4, (u32) &data_ov010_022020f4,
                              (u32) &data_ov010_022021c8, (u32) &data_ov010_02202200, (u32) &data_ov010_02202200};
u32 data_ov010_02202120[8] = {
    (u32) &data_020fd9f4, (u32) &data_ov010_022021c0, 0x00000000, 0x00000002, (u32) &data_ov010_02202108,
    0x00000002,           (u32) &data_ov010_022020fc, 0x00000C00};
u32 data_ov010_02202140[17] = {0x00000002,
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
                               (u32) &data_ov010_02202120};
