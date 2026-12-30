/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea39c[];
extern u8 data_020ea880[];
extern u8 data_020ea968[];
extern u8 data_020f3354[];
extern u8 data_020f335c[];
extern u8 data_020f3364[];
extern u8 data_020f340c[];
extern u8 data_020f3420[];
extern u8 data_020f3440[];
extern u8 data_020fd9f4[];
extern u8 data_020fda14[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];
extern u8 func_02010264[];
extern u8 func_02010278[];

#pragma explicit_zero_data on
u32 data_020f2e90[1]  = {0};
u32 data_020f2e94[7]  = {0x00010004,           (u32) &data_020f3420, (u32) &data_020f3440, (u32) &data_020fda14,
                         (u32) &data_020ea39c, (u32) &data_020fda14, (u32) &data_020ea968};
u32 data_020f2eb0[8]  = {(u32) &data_020f3354, (u32) &data_020f335c, (u32) &data_020f3364, 0x00000000,
                         (u32) &data_020ea880, (u32) &func_02010278, (u32) &func_02010264, 0x00000000};
u32 data_020f2ed0[21] = {(u32) &data_020fd9f4, (u32) &data_020f340c, 0x00000000, 0x00000002, (u32) &data_020ea330,
                         0x00000002,           (u32) &data_020ea880, 0x00000402, 0x00000000, (u32) &data_020ea330,
                         (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000, 0x00000000, 0x00000000,
                         (u32) &data_020f2ed0};
