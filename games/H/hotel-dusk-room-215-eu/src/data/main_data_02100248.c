/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020ecef4[];
extern u8 data_020ed420[];
extern u8 data_020ed508[];
extern u8 data_020eda30[];
extern u8 data_020edb44[];
extern u8 data_020efcb0[];
extern u8 data_020efe50[];
extern u8 data_02100358[];
extern u8 data_02100364[];
extern u8 data_02100370[];
extern u8 data_0210037c[];
extern u8 data_02100388[];
extern u8 data_02100394[];
extern u8 data_021003a4[];
extern u8 data_021003b4[];
extern u8 data_021003c4[];
extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 func_0200cd68[];
extern u8 func_0200d084[];

u32 data_02100248[9]  = {(u32) &data_021009fc, (u32) &data_020efe50, (u32) &data_021009fc,
                         (u32) &data_020ed508, (u32) &data_021009fc, (u32) &data_020ecef4,
                         (u32) &data_021009ec, (u32) &data_020edb44, (u32) &data_020ed420};
u32 data_0210026c[12] = {0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         (u32) &data_021003b4, (u32) &data_021003a4, (u32) &data_02100394, (u32) &data_02100388,
                         (u32) &data_02100358, (u32) &data_02100364, (u32) &data_02100370, (u32) &data_0210037c};
u32 data_0210029c[23] = {
    (u32) &data_021009dc, (u32) &data_021003c4, 0x00000000,           0x00000003, (u32) &data_020ece88, 0x00000002,
    (u32) &data_020eda30, 0x00000400,           (u32) &data_020efcb0, 0x0002A000, 0x00000000,           (u32) &data_020ece88,
    (u32) &func_0200d084, (u32) &func_0200cd68, 0x00000000,           0x00000000, 0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000, (u32) &data_0210029c};
