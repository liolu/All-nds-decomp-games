/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov032_021fe640[];
extern u8 data_ov032_021fe648[];
extern u8 data_ov032_021fe724[];
extern u8 data_ov032_021fe72c[];
extern u8 data_ov032_021fe748[];
extern u8 data_ov032_021fe768[];
extern u8 func_ov032_021fcb94[];
extern u8 func_ov032_021fcbbc[];
extern u8 func_ov032_021fcea0[];
extern u8 func_ov032_021fcfb4[];
extern u8 func_ov032_021fd0a8[];
extern u8 func_ov032_021fd3d0[];
extern u8 func_ov032_021fd3d4[];
extern u8 func_ov032_021fd3ec[];
extern u8 func_ov032_021fd3f8[];
extern u8 func_ov032_021fd458[];
extern u8 func_ov032_021fd45c[];
extern u8 func_ov032_021fd7b4[];
extern u8 func_ov032_021fe520[];
extern u8 func_ov032_021fe528[];
extern u8 func_ov032_021fe530[];
extern u8 func_ov032_021fe544[];

u32 data_ov032_021fe650[2]  = {(u32) &data_020fd510, (u32) &data_ov032_021fe748};
u32 data_ov032_021fe658[3]  = {(u32) &data_020fd500, (u32) &data_ov032_021fe768, (u32) &data_ov032_021fe650};
u32 data_ov032_021fe664[5]  = {(u32) &data_020fd500, (u32) &data_ov032_021fe72c, (u32) &data_ov032_021fe648, 0x00000000,
                               (u32) &data_ov032_021fe640};
u32 data_ov032_021fe678[6]  = {(u32) &func_ov032_021fe544, (u32) &func_ov032_021fe530, 0x00000000, 0x00000000,
                               (u32) &func_ov032_021fe528, (u32) &func_ov032_021fe520};
u32 data_ov032_021fe690[12] = {(u32) &data_020fd4f0,
                               (u32) &data_ov032_021fe724,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov032_021fe664,
                               0x00000002,
                               (u32) &data_ov032_021fe658,
                               0x00000C02,
                               (u32) &data_ov032_021fe640,
                               0x0002A802,
                               0x00000000,
                               (u32) &data_ov032_021fe690};
u32 data_ov032_021fe6c0[14] = {(u32) &func_ov032_021fcb94,
                               (u32) &func_ov032_021fcbbc,
                               (u32) &func_ov032_021fcea0,
                               (u32) &func_ov032_021fcfb4,
                               (u32) &func_ov032_021fd0a8,
                               (u32) &func_ov032_021fd3d0,
                               (u32) &func_ov032_021fd3d4,
                               (u32) &func_ov032_021fd3ec,
                               (u32) &func_ov032_021fd3f8,
                               (u32) &func_ov032_021fd7b4,
                               (u32) &func_ov032_021fd458,
                               (u32) &func_ov032_021fd45c,
                               0xFFFFFFF4,
                               (u32) &data_ov032_021fe690};
