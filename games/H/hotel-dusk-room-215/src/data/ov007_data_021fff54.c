/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov007_021fff4c[];
extern u8 data_ov007_02200004[];
extern u8 data_ov007_02200024[];
extern u8 data_ov007_02200034[];
extern u8 func_ov007_021ffd0c[];
extern u8 func_ov007_021ffd20[];

u32 data_ov007_021fff54[2]  = {(u32) &data_020fd510, (u32) &data_ov007_02200024};
u32 data_ov007_021fff5c[3]  = {(u32) &data_020fd500, (u32) &data_ov007_02200034, (u32) &data_ov007_021fff4c};
u32 data_ov007_021fff68[4]  = {0x00000004, 0x00000002, 0x00000002, 0x00000001};
u32 data_ov007_021fff78[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov007_02200004, 0x00000000, 0x00000002, (u32) &data_ov007_021fff54,
    0x00000002,           (u32) &data_ov007_021fff5c, 0x00000400, 0x00000000, (u32) &data_ov007_021fff54};
u32 data_ov007_021fffa0[11] = {(u32) &func_ov007_021ffd20,
                               (u32) &func_ov007_021ffd0c,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               (u32) &data_ov007_021fff78};
