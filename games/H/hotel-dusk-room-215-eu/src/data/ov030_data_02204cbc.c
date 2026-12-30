/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov030_02204ca8[];
extern u8 data_ov030_02204cb0[];
extern u8 data_ov030_02204d48[];
extern u8 data_ov030_02204d68[];
extern u8 func_ov030_022000f8[];
extern u8 func_ov030_02200178[];
extern u8 func_ov030_022008fc[];
extern u8 func_ov030_0220092c[];
extern u8 func_ov030_02200ac0[];
extern u8 func_ov030_02200c04[];
extern u8 func_ov030_02200c08[];
extern u8 func_ov030_02200c10[];
extern u8 func_ov030_02200c1c[];
extern u8 func_ov030_02202ef8[];

u32 data_ov030_02204cbc[3]  = {(u32) &data_021009ec, (u32) &data_ov030_02204d68, (u32) &data_ov030_02204ca8};
u32 data_ov030_02204cc8[10] = {
    (u32) &data_021009dc, (u32) &data_ov030_02204d48, 0x00000000, 0x00000002, (u32) &data_ov030_02204cb0,
    0x00000002,           (u32) &data_ov030_02204cbc, 0x00000C02, 0x00000000, (u32) &data_ov030_02204cc8};
u32 data_ov030_02204cf0[12] = {(u32) &func_ov030_022000f8,
                               (u32) &func_ov030_02200178,
                               (u32) &func_ov030_022008fc,
                               (u32) &func_ov030_0220092c,
                               (u32) &func_ov030_02200ac0,
                               (u32) &func_ov030_02200c04,
                               (u32) &func_ov030_02200c08,
                               (u32) &func_ov030_02200c10,
                               (u32) &func_ov030_02200c1c,
                               (u32) &func_ov030_02202ef8,
                               0xFFFFFFF4,
                               (u32) &data_ov030_02204cc8};
