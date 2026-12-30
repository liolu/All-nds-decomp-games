/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov007_021fffcc[];
extern u8 data_ov007_02200084[];
extern u8 data_ov007_022000a4[];
extern u8 data_ov007_022000b4[];
extern u8 func_ov007_021ffd8c[];
extern u8 func_ov007_021ffda0[];

u32 data_ov007_021fffd4[2]  = {(u32) &data_020fda14, (u32) &data_ov007_022000a4};
u32 data_ov007_021fffdc[3]  = {(u32) &data_020fda04, (u32) &data_ov007_022000b4, (u32) &data_ov007_021fffcc};
u32 data_ov007_021fffe8[4]  = {0x00000004, 0x00000002, 0x00000002, 0x00000001};
u32 data_ov007_021ffff8[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov007_02200084, 0x00000000, 0x00000002, (u32) &data_ov007_021fffd4,
    0x00000002,           (u32) &data_ov007_021fffdc, 0x00000400, 0x00000000, (u32) &data_ov007_021fffd4};
u32 data_ov007_02200020[11] = {(u32) &func_ov007_021ffda0,
                               (u32) &func_ov007_021ffd8c,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               (u32) &data_ov007_021ffff8};
