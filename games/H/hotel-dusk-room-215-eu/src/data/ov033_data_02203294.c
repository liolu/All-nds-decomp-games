/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov033_0220328c[];
extern u8 data_ov033_0220332c[];
extern u8 data_ov033_02203348[];
extern u8 data_ov033_02203358[];
extern u8 data_ov033_02203368[];
extern u8 func_ov033_022000d8[];
extern u8 func_ov033_02200104[];
extern u8 func_ov033_02200164[];
extern u8 func_ov033_022005e0[];
extern u8 func_ov033_022006dc[];
extern u8 func_ov033_02200814[];
extern u8 func_ov033_02200818[];
extern u8 func_ov033_02200868[];
extern u8 func_ov033_02200870[];
extern u8 func_ov033_0220087c[];
extern u8 func_ov033_022030c0[];
extern u8 func_ov033_022030d4[];

u32 data_ov033_02203294[2]  = {(u32) &data_021009fc, (u32) &data_ov033_02203358};
u32 data_ov033_0220329c[3]  = {(u32) &data_021009ec, (u32) &data_ov033_0220332c, (u32) &data_ov033_02203294};
u32 data_ov033_022032a8[8]  = {(u32) &data_021009ec,       (u32) &data_ov033_02203368, (u32) &data_ov033_0220328c, 0x00000000,
                               (u32) &data_ov033_0220328c, (u32) &func_ov033_022030d4, (u32) &func_ov033_022030c0, 0x00000000};
u32 data_ov033_022032c8[10] = {
    (u32) &data_021009dc, (u32) &data_ov033_02203348, 0x00000000, 0x00000002, (u32) &data_ov033_0220329c,
    0x00000002,           (u32) &data_ov033_022032a8, 0x00000C00, 0x00000000, (u32) &data_ov033_022032c8};
u32 data_ov033_022032f0[12] = {(u32) &func_ov033_022000d8,
                               (u32) &func_ov033_02200104,
                               (u32) &func_ov033_02200164,
                               (u32) &func_ov033_022005e0,
                               (u32) &func_ov033_022006dc,
                               (u32) &func_ov033_02200814,
                               (u32) &func_ov033_02200868,
                               (u32) &func_ov033_02200870,
                               (u32) &func_ov033_0220087c,
                               (u32) &func_ov033_02200818,
                               0xFFFFFFF4,
                               (u32) &data_ov033_022032c8};
