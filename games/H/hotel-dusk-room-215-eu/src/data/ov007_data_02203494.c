/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov007_0220348c[];
extern u8 data_ov007_02203544[];
extern u8 data_ov007_02203564[];
extern u8 data_ov007_02203574[];
extern u8 func_ov007_0220324c[];
extern u8 func_ov007_02203260[];

u32 data_ov007_02203494[2]  = {(u32) &data_021009fc, (u32) &data_ov007_02203564};
u32 data_ov007_0220349c[3]  = {(u32) &data_021009ec, (u32) &data_ov007_02203574, (u32) &data_ov007_0220348c};
u32 data_ov007_022034a8[4]  = {0x00000004, 0x00000002, 0x00000002, 0x00000001};
u32 data_ov007_022034b8[10] = {
    (u32) &data_021009dc, (u32) &data_ov007_02203544, 0x00000000, 0x00000002, (u32) &data_ov007_02203494,
    0x00000002,           (u32) &data_ov007_0220349c, 0x00000400, 0x00000000, (u32) &data_ov007_02203494};
u32 data_ov007_022034e0[11] = {(u32) &func_ov007_02203260,
                               (u32) &func_ov007_0220324c,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               (u32) &data_ov007_022034b8};
