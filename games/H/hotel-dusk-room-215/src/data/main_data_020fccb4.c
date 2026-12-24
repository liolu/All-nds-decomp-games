/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea1bc[];
extern u8 data_020ea670[];
extern u8 data_020ea758[];
extern u8 data_020eac80[];
extern u8 data_020ead94[];
extern u8 data_020eccf0[];
extern u8 data_020ecf88[];
extern u8 data_020fcdc4[];
extern u8 data_020fcdd0[];
extern u8 data_020fcddc[];
extern u8 data_020fcde8[];
extern u8 data_020fcdf4[];
extern u8 data_020fce00[];
extern u8 data_020fce10[];
extern u8 data_020fce20[];
extern u8 data_020fce30[];
extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];

u32 data_020fccb4[9]  = {(u32) &data_020fd510, (u32) &data_020ecf88, (u32) &data_020fd510,
                         (u32) &data_020ea758, (u32) &data_020fd510, (u32) &data_020ea1bc,
                         (u32) &data_020fd500, (u32) &data_020ead94, (u32) &data_020ea670};
u32 data_020fccd8[12] = {0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         (u32) &data_020fce20, (u32) &data_020fce10, (u32) &data_020fce00, (u32) &data_020fcdf4,
                         (u32) &data_020fcdc4, (u32) &data_020fcdd0, (u32) &data_020fcddc, (u32) &data_020fcde8};
u32 data_020fcd08[23] = {
    (u32) &data_020fd4f0, (u32) &data_020fce30, 0x00000000,           0x00000003, (u32) &data_020ea150, 0x00000002,
    (u32) &data_020eac80, 0x00000400,           (u32) &data_020eccf0, 0x0002A000, 0x00000000,           (u32) &data_020ea150,
    (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000,           0x00000000, 0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000, (u32) &data_020fcd08};
