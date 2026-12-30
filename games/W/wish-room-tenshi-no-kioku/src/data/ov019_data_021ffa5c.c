/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov019_021ffa40[];
extern u8 data_ov019_021ffa50[];
extern u8 data_ov019_021ffb68[];
extern u8 data_ov019_021ffb78[];
extern u8 func_ov019_021fcc00[];
extern u8 func_ov019_021fcc2c[];
extern u8 func_ov019_021fccac[];
extern u8 func_ov019_021fcfac[];
extern u8 func_ov019_021fd0f4[];
extern u8 func_ov019_021fd210[];
extern u8 func_ov019_021fd214[];
extern u8 func_ov019_021fd26c[];
extern u8 func_ov019_021fd274[];
extern u8 func_ov019_021fd28c[];

u32 data_ov019_021ffa5c[3]  = {(u32) &data_020fda04, (u32) &data_ov019_021ffb68, (u32) &data_ov019_021ffa40};
u32 data_ov019_021ffa68[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov019_021ffb78, 0x00000000, 0x00000002, (u32) &data_ov019_021ffa50,
    0x00000002,           (u32) &data_ov019_021ffa5c, 0x00000C00, 0x00000000, (u32) &data_ov019_021ffa68};
u32 data_ov019_021ffa90[12] = {(u32) &func_ov019_021fcc00,
                               (u32) &func_ov019_021fcc2c,
                               (u32) &func_ov019_021fccac,
                               (u32) &func_ov019_021fcfac,
                               (u32) &func_ov019_021fd0f4,
                               (u32) &func_ov019_021fd210,
                               (u32) &func_ov019_021fd26c,
                               (u32) &func_ov019_021fd274,
                               (u32) &func_ov019_021fd28c,
                               (u32) &func_ov019_021fd214,
                               0xFFFFFFF4,
                               (u32) &data_ov019_021ffa68};
