/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov027_022007e0[];
extern u8 data_ov027_022007e8[];
extern u8 data_ov027_022008c8[];
extern u8 data_ov027_022008d4[];
extern u8 data_ov027_022008f0[];
extern u8 data_ov027_02200940[];
extern u8 func_ov027_021fcc2c[];
extern u8 func_ov027_021fcc6c[];
extern u8 func_ov027_021fd050[];
extern u8 func_ov027_021fd134[];
extern u8 func_ov027_021fd2bc[];
extern u8 func_ov027_021fd514[];
extern u8 func_ov027_021fd6b4[];
extern u8 func_ov027_021fd704[];
extern u8 func_ov027_021fd71c[];
extern u8 func_ov027_021fd74c[];
extern u8 func_ov027_022004b4[];
extern u8 func_ov027_022005ec[];
extern u8 func_ov027_022005f0[];
extern u8 func_ov027_0220060c[];
extern u8 func_ov027_02200614[];
extern u8 func_ov027_0220061c[];
extern u8 func_ov027_02200630[];

u32 data_ov027_022007f0[2]  = {(u32) &data_020fda14, (u32) &data_ov027_022008f0};
u32 data_ov027_022007f8[3]  = {(u32) &data_020fda04, (u32) &data_ov027_02200940, (u32) &data_ov027_022007f0};
u32 data_ov027_02200804[5]  = {(u32) &data_020fda04, (u32) &data_ov027_022008d4, (u32) &data_ov027_022007e0, 0x00000000,
                               (u32) &data_ov027_022007e8};
u32 data_ov027_02200818[6]  = {(u32) &func_ov027_02200630, (u32) &func_ov027_0220061c, 0x00000000, 0x00000000,
                               (u32) &func_ov027_02200614, (u32) &func_ov027_0220060c};
u32 data_ov027_02200830[12] = {(u32) &data_020fd9f4,
                               (u32) &data_ov027_022008c8,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov027_02200804,
                               0x00000002,
                               (u32) &data_ov027_022007f8,
                               0x00000C00,
                               (u32) &data_ov027_022007e8,
                               0x0002A800,
                               0x00000000,
                               (u32) &data_ov027_02200830};
u32 data_ov027_02200860[15] = {(u32) &func_ov027_021fcc2c, (u32) &func_ov027_021fcc6c,
                               (u32) &func_ov027_021fd050, (u32) &func_ov027_021fd134,
                               (u32) &func_ov027_021fd2bc, (u32) &func_ov027_021fd6b4,
                               (u32) &func_ov027_021fd704, (u32) &func_ov027_021fd71c,
                               (u32) &func_ov027_021fd74c, (u32) &func_ov027_021fd514,
                               (u32) &func_ov027_022004b4, (u32) &func_ov027_022005ec,
                               (u32) &func_ov027_022005f0, 0xFFFFFFF4,
                               (u32) &data_ov027_02200830};
