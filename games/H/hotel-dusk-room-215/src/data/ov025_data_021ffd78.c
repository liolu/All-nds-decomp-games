/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov025_021ffd64[];
extern u8 data_ov025_021ffd6c[];
extern u8 data_ov025_021ffde8[];
extern u8 data_ov025_021ffe20[];
extern u8 func_ov025_021fcca4[];
extern u8 func_ov025_021fcd20[];
extern u8 func_ov025_021fd23c[];
extern u8 func_ov025_021fd290[];
extern u8 func_ov025_021fd3bc[];
extern u8 func_ov025_021fd544[];
extern u8 func_ov025_021fd6d8[];
extern u8 func_ov025_021fd6dc[];
extern u8 func_ov025_021fd6e4[];
extern u8 func_ov025_021fd6f0[];

u32 data_ov025_021ffd78[3]  = {(u32) &data_020fd500, (u32) &data_ov025_021ffe20, (u32) &data_ov025_021ffd64};
u32 data_ov025_021ffd84[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov025_021ffde8, 0x00000000, 0x00000002, (u32) &data_ov025_021ffd6c,
    0x00000002,           (u32) &data_ov025_021ffd78, 0x00000C00, 0x00000000, (u32) &data_ov025_021ffd84};
u32 data_ov025_021ffdac[12] = {(u32) &func_ov025_021fcca4,
                               (u32) &func_ov025_021fcd20,
                               (u32) &func_ov025_021fd23c,
                               (u32) &func_ov025_021fd290,
                               (u32) &func_ov025_021fd3bc,
                               (u32) &func_ov025_021fd6d8,
                               (u32) &func_ov025_021fd6dc,
                               (u32) &func_ov025_021fd6e4,
                               (u32) &func_ov025_021fd6f0,
                               (u32) &func_ov025_021fd544,
                               0xFFFFFFF4,
                               (u32) &data_ov025_021ffd84};
