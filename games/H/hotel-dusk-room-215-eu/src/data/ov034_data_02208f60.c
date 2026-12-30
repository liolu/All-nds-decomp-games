/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov034_02208f44[];
extern u8 data_ov034_02208f54[];
extern u8 data_ov034_02208ffc[];
extern u8 data_ov034_0220900c[];
extern u8 data_ov034_0220901c[];
extern u8 data_ov034_0220902c[];
extern u8 data_ov034_0220905c[];
extern u8 data_ov034_0220906c[];
extern u8 data_ov034_0220907c[];
extern u8 data_ov034_0220908c[];
extern u8 data_ov034_0220909c[];
extern u8 data_ov034_022090ac[];
extern u8 func_ov034_02200104[];
extern u8 func_ov034_02200190[];
extern u8 func_ov034_02200274[];
extern u8 func_ov034_02200514[];
extern u8 func_ov034_02200698[];
extern u8 func_ov034_022007c8[];
extern u8 func_ov034_022007cc[];
extern u8 func_ov034_02200904[];
extern u8 func_ov034_0220090c[];
extern u8 func_ov034_02200918[];

u32 data_ov034_02208f60[3] = {(u32) &data_021009ec, (u32) &data_ov034_0220909c, (u32) &data_ov034_02208f44};
u32 data_ov034_02208f6c[8] = {
    (u32) &data_021009dc, (u32) &data_ov034_022090ac, 0x00000000, 0x00000002, (u32) &data_ov034_02208f54,
    0x00000002,           (u32) &data_ov034_02208f60, 0x00000C00};
u32 data_ov034_02208f8c[10] = {(u32) &data_ov034_02208ffc, (u32) &data_ov034_0220900c, (u32) &data_ov034_0220901c,
                               (u32) &data_ov034_0220902c, (u32) &data_ov034_0220905c, (u32) &data_ov034_0220906c,
                               (u32) &data_ov034_0220907c, (u32) &data_ov034_0220908c, 0x00000000,
                               (u32) &data_ov034_02208f6c};
u32 data_ov034_02208fb4[12] = {(u32) &func_ov034_02200104,
                               (u32) &func_ov034_02200190,
                               (u32) &func_ov034_02200274,
                               (u32) &func_ov034_02200514,
                               (u32) &func_ov034_02200698,
                               (u32) &func_ov034_022007c8,
                               (u32) &func_ov034_02200904,
                               (u32) &func_ov034_0220090c,
                               (u32) &func_ov034_02200918,
                               (u32) &func_ov034_022007cc,
                               0xFFFFFFF4,
                               (u32) &data_ov034_02208f6c};
