/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov033_021ffdac[];
extern u8 data_ov033_021ffe4c[];
extern u8 data_ov033_021ffe68[];
extern u8 data_ov033_021ffe78[];
extern u8 data_ov033_021ffe88[];
extern u8 func_ov033_021fcc18[];
extern u8 func_ov033_021fcc44[];
extern u8 func_ov033_021fcca4[];
extern u8 func_ov033_021fd118[];
extern u8 func_ov033_021fd214[];
extern u8 func_ov033_021fd34c[];
extern u8 func_ov033_021fd350[];
extern u8 func_ov033_021fd3a0[];
extern u8 func_ov033_021fd3a8[];
extern u8 func_ov033_021fd3b4[];
extern u8 func_ov033_021ffbf8[];
extern u8 func_ov033_021ffc0c[];

u32 data_ov033_021ffdb4[2]  = {(u32) &data_020fda14, (u32) &data_ov033_021ffe78};
u32 data_ov033_021ffdbc[3]  = {(u32) &data_020fda04, (u32) &data_ov033_021ffe4c, (u32) &data_ov033_021ffdb4};
u32 data_ov033_021ffdc8[8]  = {(u32) &data_020fda04,       (u32) &data_ov033_021ffe88, (u32) &data_ov033_021ffdac, 0x00000000,
                               (u32) &data_ov033_021ffdac, (u32) &func_ov033_021ffc0c, (u32) &func_ov033_021ffbf8, 0x00000000};
u32 data_ov033_021ffde8[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov033_021ffe68, 0x00000000, 0x00000002, (u32) &data_ov033_021ffdbc,
    0x00000002,           (u32) &data_ov033_021ffdc8, 0x00000C00, 0x00000000, (u32) &data_ov033_021ffde8};
u32 data_ov033_021ffe10[12] = {(u32) &func_ov033_021fcc18,
                               (u32) &func_ov033_021fcc44,
                               (u32) &func_ov033_021fcca4,
                               (u32) &func_ov033_021fd118,
                               (u32) &func_ov033_021fd214,
                               (u32) &func_ov033_021fd34c,
                               (u32) &func_ov033_021fd3a0,
                               (u32) &func_ov033_021fd3a8,
                               (u32) &func_ov033_021fd3b4,
                               (u32) &func_ov033_021fd350,
                               0xFFFFFFF4,
                               (u32) &data_ov033_021ffde8};
