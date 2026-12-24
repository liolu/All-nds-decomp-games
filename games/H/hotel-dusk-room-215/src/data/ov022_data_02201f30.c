/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov022_02201f1c[];
extern u8 data_ov022_02201f24[];
extern u8 data_ov022_02201fa0[];
extern u8 data_ov022_02201fac[];
extern u8 func_ov022_021fcb8c[];
extern u8 func_ov022_021fcbc4[];
extern u8 func_ov022_021fcc48[];
extern u8 func_ov022_021fcf3c[];
extern u8 func_ov022_021fd0ec[];
extern u8 func_ov022_021fd278[];
extern u8 func_ov022_021fd27c[];
extern u8 func_ov022_021fd348[];
extern u8 func_ov022_021fd350[];
extern u8 func_ov022_021fd35c[];

u32 data_ov022_02201f30[3]  = {(u32) &data_020fd500, (u32) &data_ov022_02201fa0, (u32) &data_ov022_02201f1c};
u32 data_ov022_02201f3c[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov022_02201fac, 0x00000000, 0x00000002, (u32) &data_ov022_02201f30,
    0x00000002,           (u32) &data_ov022_02201f24, 0x00000C00, 0x00000000, (u32) &data_ov022_02201f3c};
u32 data_ov022_02201f64[12] = {(u32) &func_ov022_021fcb8c,
                               (u32) &func_ov022_021fcbc4,
                               (u32) &func_ov022_021fcc48,
                               (u32) &func_ov022_021fcf3c,
                               (u32) &func_ov022_021fd0ec,
                               (u32) &func_ov022_021fd278,
                               (u32) &func_ov022_021fd348,
                               (u32) &func_ov022_021fd350,
                               (u32) &func_ov022_021fd35c,
                               (u32) &func_ov022_021fd27c,
                               0xFFFFFFF4,
                               (u32) &data_ov022_02201f3c};
