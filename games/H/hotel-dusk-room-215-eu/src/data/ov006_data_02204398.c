/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov006_02204384[];
extern u8 data_ov006_0220438c[];
extern u8 data_ov006_02204414[];
extern u8 data_ov006_02204444[];
extern u8 func_ov006_02200100[];
extern u8 func_ov006_02200170[];
extern u8 func_ov006_02200214[];
extern u8 func_ov006_02200598[];
extern u8 func_ov006_0220081c[];
extern u8 func_ov006_022008d8[];
extern u8 func_ov006_022008dc[];
extern u8 func_ov006_02200980[];
extern u8 func_ov006_02200988[];
extern u8 func_ov006_02200994[];

u32 data_ov006_02204398[3]  = {(u32) &data_021009ec, (u32) &data_ov006_02204444, (u32) &data_ov006_02204384};
u32 data_ov006_022043a4[10] = {
    (u32) &data_021009dc, (u32) &data_ov006_02204414, 0x00000000, 0x00000002, (u32) &data_ov006_0220438c,
    0x00000002,           (u32) &data_ov006_02204398, 0x00000C00, 0x00000000, (u32) &data_ov006_022043a4};
u32 data_ov006_022043cc[12] = {(u32) &func_ov006_02200100,
                               (u32) &func_ov006_02200170,
                               (u32) &func_ov006_02200214,
                               (u32) &func_ov006_02200598,
                               (u32) &func_ov006_0220081c,
                               (u32) &func_ov006_022008d8,
                               (u32) &func_ov006_02200980,
                               (u32) &func_ov006_02200988,
                               (u32) &func_ov006_02200994,
                               (u32) &func_ov006_022008dc,
                               0xFFFFFFF4,
                               (u32) &data_ov006_022043a4};
