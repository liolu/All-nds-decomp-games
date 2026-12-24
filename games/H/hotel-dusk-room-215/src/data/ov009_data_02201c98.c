/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov009_02201c7c[];
extern u8 data_ov009_02201c8c[];
extern u8 data_ov009_02201dc8[];
extern u8 data_ov009_02201dd0[];
extern u8 func_ov009_021fcb7c[];
extern u8 func_ov009_021fcba4[];
extern u8 func_ov009_021fcbec[];
extern u8 func_ov009_021fcf68[];
extern u8 func_ov009_021fd110[];
extern u8 func_ov009_021fd1c8[];
extern u8 func_ov009_021fd1cc[];
extern u8 func_ov009_021fd210[];
extern u8 func_ov009_021fd218[];
extern u8 func_ov009_021fd224[];

u32 data_ov009_02201c98[3]  = {(u32) &data_020fd500, (u32) &data_ov009_02201dd0, (u32) &data_ov009_02201c7c};
u32 data_ov009_02201ca4[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov009_02201dc8, 0x00000000, 0x00000002, (u32) &data_ov009_02201c98,
    0x00000002,           (u32) &data_ov009_02201c8c, 0x00000C00, 0x00000000, (u32) &data_ov009_02201ca4};
u32 data_ov009_02201ccc[12] = {(u32) &func_ov009_021fcb7c,
                               (u32) &func_ov009_021fcba4,
                               (u32) &func_ov009_021fcbec,
                               (u32) &func_ov009_021fcf68,
                               (u32) &func_ov009_021fd110,
                               (u32) &func_ov009_021fd1c8,
                               (u32) &func_ov009_021fd210,
                               (u32) &func_ov009_021fd218,
                               (u32) &func_ov009_021fd224,
                               (u32) &func_ov009_021fd1cc,
                               0xFFFFFFF4,
                               (u32) &data_ov009_02201ca4};
