/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov035_02202790[];
extern u8 data_ov035_02202798[];
extern u8 data_ov035_02202854[];
extern u8 data_ov035_02202874[];
extern u8 func_ov035_022000cc[];
extern u8 func_ov035_022000f8[];
extern u8 func_ov035_02200170[];
extern u8 func_ov035_02200464[];
extern u8 func_ov035_022005b0[];
extern u8 func_ov035_02200700[];
extern u8 func_ov035_02200704[];
extern u8 func_ov035_02200754[];
extern u8 func_ov035_0220075c[];
extern u8 func_ov035_02200768[];

u32 data_ov035_022027a4[3]  = {(u32) &data_021009ec, (u32) &data_ov035_02202874, (u32) &data_ov035_02202790};
u32 data_ov035_022027b0[10] = {
    (u32) &data_021009dc, (u32) &data_ov035_02202854, 0x00000000, 0x00000002, (u32) &data_ov035_02202798,
    0x00000002,           (u32) &data_ov035_022027a4, 0x00000C00, 0x00000000, (u32) &data_ov035_022027b0};
u32 data_ov035_022027d8[12] = {(u32) &func_ov035_022000cc,
                               (u32) &func_ov035_022000f8,
                               (u32) &func_ov035_02200170,
                               (u32) &func_ov035_02200464,
                               (u32) &func_ov035_022005b0,
                               (u32) &func_ov035_02200700,
                               (u32) &func_ov035_02200754,
                               (u32) &func_ov035_0220075c,
                               (u32) &func_ov035_02200768,
                               (u32) &func_ov035_02200704,
                               0xFFFFFFF4,
                               (u32) &data_ov035_022027b0};
