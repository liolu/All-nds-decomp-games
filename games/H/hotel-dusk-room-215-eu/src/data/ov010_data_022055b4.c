/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov010_022055ac[];
extern u8 data_ov010_02205680[];
extern u8 data_ov010_02205688[];
extern u8 data_ov010_02205694[];
extern u8 data_ov010_022056b0[];
extern u8 data_ov010_022056c0[];
extern u8 data_ov010_022056d0[];

u32 data_ov010_022055b4[2] = {(u32) &data_021009fc, (u32) &data_ov010_022056b0};
u32 data_ov010_022055bc[3] = {(u32) &data_021009ec, (u32) &data_ov010_022056d0, (u32) &data_ov010_022055ac};
u32 data_ov010_022055c8[6] = {(u32) &data_021009ec,       (u32) &data_ov010_02205694, (u32) &data_ov010_022055b4,
                              (u32) &data_ov010_02205688, (u32) &data_ov010_022056c0, (u32) &data_ov010_022056c0};
u32 data_ov010_022055e0[8] = {
    (u32) &data_021009dc, (u32) &data_ov010_02205680, 0x00000000, 0x00000002, (u32) &data_ov010_022055c8,
    0x00000002,           (u32) &data_ov010_022055bc, 0x00000C00};
u32 data_ov010_02205600[17] = {0x00000002,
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
                               (u32) &data_ov010_022055e0};
