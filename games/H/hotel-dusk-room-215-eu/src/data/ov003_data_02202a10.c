/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov003_02202a08[];
extern u8 data_ov003_02202ac0[];
extern u8 data_ov003_02202ae0[];
extern u8 data_ov003_02202af0[];
extern u8 func_ov003_02202868[];
extern u8 func_ov003_0220287c[];

u32 data_ov003_02202a10[2]  = {(u32) &data_021009fc, (u32) &data_ov003_02202ac0};
u32 data_ov003_02202a18[3]  = {(u32) &data_021009ec, (u32) &data_ov003_02202ae0, (u32) &data_ov003_02202a10};
u32 data_ov003_02202a24[4]  = {0x00000008, 0x00000006, 0x00000006, 0x00000004};
u32 data_ov003_02202a34[10] = {
    (u32) &data_021009dc, (u32) &data_ov003_02202af0, 0x00000000, 0x00000002, (u32) &data_ov003_02202a08,
    0x00000002,           (u32) &data_ov003_02202a18, 0x00000400, 0x00000000, (u32) &data_ov003_02202a08};
u32 data_ov003_02202a5c[11] = {(u32) &func_ov003_0220287c,
                               (u32) &func_ov003_02202868,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               (u32) &data_ov003_02202a34};
