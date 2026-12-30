/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov030_02202120[];
extern u8 func_ov030_021fd6a4[];
extern u8 func_ov030_021fd724[];
extern u8 func_ov030_021fdea8[];
extern u8 func_ov030_021fded8[];
extern u8 func_ov030_021fe06c[];
extern u8 func_ov030_021fe1b0[];
extern u8 func_ov030_021fe1b4[];
extern u8 func_ov030_021fe1bc[];
extern u8 func_ov030_021fe1c8[];
extern u8 func_ov030_02200384[];

u32 data_ov030_02202130[10] = {
    (u32) &data_020fd93c, (u32) &data_ov030_02202120, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C02, 0x00000000, (u32) &data_ov030_02202130};
u32 data_ov030_02202158[12] = {(u32) &func_ov030_021fd6a4,
                               (u32) &func_ov030_021fd724,
                               (u32) &func_ov030_021fdea8,
                               (u32) &func_ov030_021fded8,
                               (u32) &func_ov030_021fe06c,
                               (u32) &func_ov030_021fe1b0,
                               (u32) &func_ov030_021fe1b4,
                               (u32) &func_ov030_021fe1bc,
                               (u32) &func_ov030_021fe1c8,
                               (u32) &func_ov030_02200384,
                               0xFFFFFFF4,
                               (u32) &data_ov030_02202130};
