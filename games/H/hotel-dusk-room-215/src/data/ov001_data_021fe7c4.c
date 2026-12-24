/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov001_021fe7a0[];
extern u8 data_ov001_021fe7a8[];
extern u8 data_ov001_021fe7b8[];
extern u8 data_ov001_021fe860[];
extern u8 func_ov001_021fcb98[];
extern u8 func_ov001_021fcbdc[];
extern u8 func_ov001_021fcc94[];
extern u8 func_ov001_021fced4[];
extern u8 func_ov001_021fcfec[];
extern u8 func_ov001_021fd12c[];
extern u8 func_ov001_021fd1f0[];
extern u8 func_ov001_021fd1f4[];
extern u8 func_ov001_021fd1fc[];
extern u8 func_ov001_021fd208[];

u32 data_ov001_021fe7c4[3]  = {(u32) &data_020fd500, (u32) &data_ov001_021fe860, (u32) &data_ov001_021fe7a8};
u32 data_ov001_021fe7d0[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov001_021fe7a0, 0x00000000, 0x00000002, (u32) &data_ov001_021fe7b8,
    0x00000002,           (u32) &data_ov001_021fe7c4, 0x00000C00, 0x00000000, (u32) &data_ov001_021fe7d0};
u32 data_ov001_021fe7f8[12] = {(u32) &func_ov001_021fcb98,
                               (u32) &func_ov001_021fcbdc,
                               (u32) &func_ov001_021fcc94,
                               (u32) &func_ov001_021fced4,
                               (u32) &func_ov001_021fcfec,
                               (u32) &func_ov001_021fd1f0,
                               (u32) &func_ov001_021fd1f4,
                               (u32) &func_ov001_021fd1fc,
                               (u32) &func_ov001_021fd208,
                               (u32) &func_ov001_021fd12c,
                               0xFFFFFFF4,
                               (u32) &data_ov001_021fe7d0};
