/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov014_021fe6a8[];
extern u8 data_ov014_021fe6b0[];
extern u8 data_ov014_021fe738[];
extern u8 data_ov014_021fe764[];
extern u8 func_ov014_021fcba0[];
extern u8 func_ov014_021fcbec[];
extern u8 func_ov014_021fcc60[];
extern u8 func_ov014_021fd194[];
extern u8 func_ov014_021fd2b4[];
extern u8 func_ov014_021fd93c[];
extern u8 func_ov014_021fd940[];
extern u8 func_ov014_021fd948[];
extern u8 func_ov014_021fd954[];
extern u8 func_ov014_021fd980[];

u32 data_ov014_021fe6bc[3]  = {(u32) &data_020fd500, (u32) &data_ov014_021fe764, (u32) &data_ov014_021fe6a8};
u32 data_ov014_021fe6c8[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov014_021fe738, 0x00000000, 0x00000002, (u32) &data_ov014_021fe6b0,
    0x00000002,           (u32) &data_ov014_021fe6bc, 0x00000C00, 0x00000000, (u32) &data_ov014_021fe6c8};
u32 data_ov014_021fe6f0[12] = {(u32) &func_ov014_021fcba0,
                               (u32) &func_ov014_021fcbec,
                               (u32) &func_ov014_021fcc60,
                               (u32) &func_ov014_021fd194,
                               (u32) &func_ov014_021fd2b4,
                               (u32) &func_ov014_021fd93c,
                               (u32) &func_ov014_021fd940,
                               (u32) &func_ov014_021fd948,
                               (u32) &func_ov014_021fd954,
                               (u32) &func_ov014_021fd980,
                               0xFFFFFFF4,
                               (u32) &data_ov014_021fe6c8};
