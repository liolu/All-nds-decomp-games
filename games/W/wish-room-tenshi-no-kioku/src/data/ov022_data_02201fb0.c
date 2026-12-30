/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov022_02201f9c[];
extern u8 data_ov022_02201fa4[];
extern u8 data_ov022_02202020[];
extern u8 data_ov022_0220202c[];
extern u8 func_ov022_021fcc0c[];
extern u8 func_ov022_021fcc44[];
extern u8 func_ov022_021fccc8[];
extern u8 func_ov022_021fcfbc[];
extern u8 func_ov022_021fd16c[];
extern u8 func_ov022_021fd2f8[];
extern u8 func_ov022_021fd2fc[];
extern u8 func_ov022_021fd3c8[];
extern u8 func_ov022_021fd3d0[];
extern u8 func_ov022_021fd3dc[];

u32 data_ov022_02201fb0[3]  = {(u32) &data_020fda04, (u32) &data_ov022_02202020, (u32) &data_ov022_02201f9c};
u32 data_ov022_02201fbc[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov022_0220202c, 0x00000000, 0x00000002, (u32) &data_ov022_02201fb0,
    0x00000002,           (u32) &data_ov022_02201fa4, 0x00000C00, 0x00000000, (u32) &data_ov022_02201fbc};
u32 data_ov022_02201fe4[12] = {(u32) &func_ov022_021fcc0c,
                               (u32) &func_ov022_021fcc44,
                               (u32) &func_ov022_021fccc8,
                               (u32) &func_ov022_021fcfbc,
                               (u32) &func_ov022_021fd16c,
                               (u32) &func_ov022_021fd2f8,
                               (u32) &func_ov022_021fd3c8,
                               (u32) &func_ov022_021fd3d0,
                               (u32) &func_ov022_021fd3dc,
                               (u32) &func_ov022_021fd2fc,
                               0xFFFFFFF4,
                               (u32) &data_ov022_02201fbc};
