/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020ecef4[];
extern u8 data_020ed338[];
extern u8 data_020ed400[];
extern u8 data_020ed420[];
extern u8 data_020ed508[];
extern u8 data_020edb44[];
extern u8 data_020edb54[];
extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 func_0200cd68[];
extern u8 func_0200d084[];
extern u8 func_0200f548[];
extern u8 func_0200f55c[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];

u32 data_020eda0c[9]  = {0x2D38305C,           0x2E523430,           0x006E6962,
                         (u32) &data_021009fc, (u32) &data_020ecef4, (u32) &data_021009fc,
                         (u32) &data_020ed400, (u32) &data_021009fc, (u32) &data_020ed508};
u32 data_020eda30[13] = {(u32) &data_021009ec,
                         (u32) &data_020edb44,
                         (u32) &data_020ed420,
                         0x00000000,
                         (u32) &data_020ed338,
                         (u32) &func_0200f55c,
                         (u32) &func_0200f548,
                         0x00000000,
                         0x00000000,
                         (u32) &data_020ed420,
                         (u32) &func_020106c8,
                         (u32) &func_020106b4,
                         0x00000000};
u32 data_020eda64[23] = {
    (u32) &data_021009dc, (u32) &data_020edb54, 0x00000000,           0x00000003, (u32) &data_020ece88, 0x00000002,
    (u32) &data_020eda30, 0x00000400,           (u32) &data_020ed338, 0x0002A000, 0x00000000,           (u32) &data_020ece88,
    (u32) &func_0200d084, (u32) &func_0200cd68, 0x00000000,           0x00000000, 0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000, (u32) &data_020eda64};
