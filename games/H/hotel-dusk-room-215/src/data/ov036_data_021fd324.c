/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov036_021fd300[];
extern u8 data_ov036_021fd308[];
extern u8 data_ov036_021fd318[];
extern u8 data_ov036_021fd3c0[];
extern u8 func_ov036_021fcbd0[];
extern u8 func_ov036_021fcbf8[];
extern u8 func_ov036_021fcc28[];
extern u8 func_ov036_021fce98[];
extern u8 func_ov036_021fcf74[];
extern u8 func_ov036_021fd06c[];
extern u8 func_ov036_021fd1cc[];
extern u8 func_ov036_021fd1d0[];
extern u8 func_ov036_021fd1d8[];
extern u8 func_ov036_021fd1e4[];

u32 data_ov036_021fd324[3]  = {(u32) &data_020fd500, (u32) &data_ov036_021fd3c0, (u32) &data_ov036_021fd308};
u32 data_ov036_021fd330[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov036_021fd300, 0x00000000, 0x00000002, (u32) &data_ov036_021fd318,
    0x00000002,           (u32) &data_ov036_021fd324, 0x00000C00, 0x00000000, (u32) &data_ov036_021fd330};
u32 data_ov036_021fd358[12] = {(u32) &func_ov036_021fcbd0,
                               (u32) &func_ov036_021fcbf8,
                               (u32) &func_ov036_021fcc28,
                               (u32) &func_ov036_021fce98,
                               (u32) &func_ov036_021fcf74,
                               (u32) &func_ov036_021fd1cc,
                               (u32) &func_ov036_021fd1d0,
                               (u32) &func_ov036_021fd1d8,
                               (u32) &func_ov036_021fd1e4,
                               (u32) &func_ov036_021fd06c,
                               0xFFFFFFF4,
                               (u32) &data_ov036_021fd330};
