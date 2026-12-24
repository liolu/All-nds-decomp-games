/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov010_0220206c[];
extern u8 data_ov010_02202140[];
extern u8 data_ov010_02202148[];
extern u8 data_ov010_02202154[];
extern u8 data_ov010_02202170[];
extern u8 data_ov010_02202180[];
extern u8 data_ov010_02202190[];

u32 data_ov010_02202074[2] = {(u32) &data_020fd510, (u32) &data_ov010_02202170};
u32 data_ov010_0220207c[3] = {(u32) &data_020fd500, (u32) &data_ov010_02202190, (u32) &data_ov010_0220206c};
u32 data_ov010_02202088[6] = {(u32) &data_020fd500,       (u32) &data_ov010_02202154, (u32) &data_ov010_02202074,
                              (u32) &data_ov010_02202148, (u32) &data_ov010_02202180, (u32) &data_ov010_02202180};
u32 data_ov010_022020a0[8] = {
    (u32) &data_020fd4f0, (u32) &data_ov010_02202140, 0x00000000, 0x00000002, (u32) &data_ov010_02202088,
    0x00000002,           (u32) &data_ov010_0220207c, 0x00000C00};
u32 data_ov010_022020c0[17] = {0x00000002,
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
                               (u32) &data_ov010_022020a0};
