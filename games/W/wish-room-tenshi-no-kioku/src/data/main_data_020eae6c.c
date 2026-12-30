/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea39c[];
extern u8 data_020ea798[];
extern u8 data_020ea860[];
extern u8 data_020ea880[];
extern u8 data_020ea968[];
extern u8 data_020eafa4[];
extern u8 data_020eafb4[];
extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];
extern u8 func_0200f0f8[];
extern u8 func_0200f10c[];
extern u8 func_02010264[];
extern u8 func_02010278[];

u32 data_020eae6c[9]  = {0x2D38305C,           0x2E523430,           0x006E6962,
                         (u32) &data_020fda14, (u32) &data_020ea39c, (u32) &data_020fda14,
                         (u32) &data_020ea860, (u32) &data_020fda14, (u32) &data_020ea968};
u32 data_020eae90[13] = {(u32) &data_020fda04,
                         (u32) &data_020eafa4,
                         (u32) &data_020ea880,
                         0x00000000,
                         (u32) &data_020ea798,
                         (u32) &func_0200f10c,
                         (u32) &func_0200f0f8,
                         0x00000000,
                         0x00000000,
                         (u32) &data_020ea880,
                         (u32) &func_02010278,
                         (u32) &func_02010264,
                         0x00000000};
u32 data_020eaec4[23] = {
    (u32) &data_020fd9f4, (u32) &data_020eafb4, 0x00000000,           0x00000003, (u32) &data_020ea330, 0x00000002,
    (u32) &data_020eae90, 0x00000400,           (u32) &data_020ea798, 0x0002A000, 0x00000000,           (u32) &data_020ea330,
    (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000,           0x00000000, 0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000, (u32) &data_020eaec4};
