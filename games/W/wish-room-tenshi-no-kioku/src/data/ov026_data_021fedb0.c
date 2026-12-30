/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov026_021feda0[];
extern u8 data_ov026_021feda8[];
extern u8 data_ov026_021fee84[];
extern u8 data_ov026_021fee90[];
extern u8 data_ov026_021fee9c[];
extern u8 data_ov026_021feecc[];
extern u8 func_ov026_021fcc3c[];
extern u8 func_ov026_021fcc88[];
extern u8 func_ov026_021fd3a8[];
extern u8 func_ov026_021fd4d8[];
extern u8 func_ov026_021fd83c[];
extern u8 func_ov026_021fdbf4[];
extern u8 func_ov026_021fdc08[];
extern u8 func_ov026_021fdc80[];
extern u8 func_ov026_021fdc98[];
extern u8 func_ov026_021fdca4[];
extern u8 func_ov026_021feb74[];
extern u8 func_ov026_021feb78[];
extern u8 func_ov026_021feb94[];
extern u8 func_ov026_021feb9c[];
extern u8 func_ov026_021feba4[];
extern u8 func_ov026_021febb8[];

u32 data_ov026_021fedb0[2]  = {(u32) &data_020fda14, (u32) &data_ov026_021fee9c};
u32 data_ov026_021fedb8[3]  = {(u32) &data_020fda04, (u32) &data_ov026_021fee90, (u32) &data_ov026_021feda8};
u32 data_ov026_021fedc4[5]  = {(u32) &data_020fda04, (u32) &data_ov026_021feecc, (u32) &data_ov026_021feda0, 0x00000000,
                               (u32) &data_ov026_021fedb0};
u32 data_ov026_021fedd8[6]  = {(u32) &func_ov026_021febb8, (u32) &func_ov026_021feba4, 0x00000000, 0x00000000,
                               (u32) &func_ov026_021feb9c, (u32) &func_ov026_021feb94};
u32 data_ov026_021fedf0[12] = {(u32) &data_020fd9f4,
                               (u32) &data_ov026_021fee84,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov026_021fedb8,
                               0x00000002,
                               (u32) &data_ov026_021fedc4,
                               0x00000C00,
                               (u32) &data_ov026_021fedb0,
                               0x0002A800,
                               0x00000000,
                               (u32) &data_ov026_021fedf0};
u32 data_ov026_021fee20[14] = {(u32) &func_ov026_021fcc3c,
                               (u32) &func_ov026_021fcc88,
                               (u32) &func_ov026_021fd3a8,
                               (u32) &func_ov026_021fd4d8,
                               (u32) &func_ov026_021fd83c,
                               (u32) &func_ov026_021fdbf4,
                               (u32) &func_ov026_021fdc80,
                               (u32) &func_ov026_021fdc98,
                               (u32) &func_ov026_021fdca4,
                               (u32) &func_ov026_021fdc08,
                               (u32) &func_ov026_021feb74,
                               (u32) &func_ov026_021feb78,
                               0xFFFFFFF4,
                               (u32) &data_ov026_021fedf0};
