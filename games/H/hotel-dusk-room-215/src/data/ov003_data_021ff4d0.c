/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov003_021ff4c8[];
extern u8 data_ov003_021ff580[];
extern u8 data_ov003_021ff5a0[];
extern u8 data_ov003_021ff5b0[];
extern u8 func_ov003_021ff328[];
extern u8 func_ov003_021ff33c[];

u32 data_ov003_021ff4d0[2]  = {(u32) &data_020fd510, (u32) &data_ov003_021ff580};
u32 data_ov003_021ff4d8[3]  = {(u32) &data_020fd500, (u32) &data_ov003_021ff5a0, (u32) &data_ov003_021ff4d0};
u32 data_ov003_021ff4e4[4]  = {0x00000008, 0x00000006, 0x00000006, 0x00000004};
u32 data_ov003_021ff4f4[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov003_021ff5b0, 0x00000000, 0x00000002, (u32) &data_ov003_021ff4c8,
    0x00000002,           (u32) &data_ov003_021ff4d8, 0x00000400, 0x00000000, (u32) &data_ov003_021ff4c8};
u32 data_ov003_021ff51c[11] = {(u32) &func_ov003_021ff33c,
                               (u32) &func_ov003_021ff328,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               (u32) &data_ov003_021ff4f4};
