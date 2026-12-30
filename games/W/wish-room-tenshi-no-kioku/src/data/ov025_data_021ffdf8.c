/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov025_021ffde4[];
extern u8 data_ov025_021ffdec[];
extern u8 data_ov025_021ffe68[];
extern u8 data_ov025_021ffea0[];
extern u8 func_ov025_021fcd24[];
extern u8 func_ov025_021fcda0[];
extern u8 func_ov025_021fd2bc[];
extern u8 func_ov025_021fd310[];
extern u8 func_ov025_021fd43c[];
extern u8 func_ov025_021fd5c4[];
extern u8 func_ov025_021fd758[];
extern u8 func_ov025_021fd75c[];
extern u8 func_ov025_021fd764[];
extern u8 func_ov025_021fd770[];

u32 data_ov025_021ffdf8[3]  = {(u32) &data_020fda04, (u32) &data_ov025_021ffea0, (u32) &data_ov025_021ffde4};
u32 data_ov025_021ffe04[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov025_021ffe68, 0x00000000, 0x00000002, (u32) &data_ov025_021ffdec,
    0x00000002,           (u32) &data_ov025_021ffdf8, 0x00000C00, 0x00000000, (u32) &data_ov025_021ffe04};
u32 data_ov025_021ffe2c[12] = {(u32) &func_ov025_021fcd24,
                               (u32) &func_ov025_021fcda0,
                               (u32) &func_ov025_021fd2bc,
                               (u32) &func_ov025_021fd310,
                               (u32) &func_ov025_021fd43c,
                               (u32) &func_ov025_021fd758,
                               (u32) &func_ov025_021fd75c,
                               (u32) &func_ov025_021fd764,
                               (u32) &func_ov025_021fd770,
                               (u32) &func_ov025_021fd5c4,
                               0xFFFFFFF4,
                               (u32) &data_ov025_021ffe04};
