/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_ov011_02204da4[];
extern u8 data_ov011_02204dac[];
extern u8 data_ov011_02204db8[];
extern u8 data_ov011_02204ee0[];
extern u8 func_ov011_02204a5c[];
extern u8 func_ov011_02204a64[];
extern u8 func_ov011_02204a6c[];
extern u8 func_ov011_02204a80[];

u32 data_ov011_02204dd8[6]  = {(u32) &func_ov011_02204a80, (u32) &func_ov011_02204a6c, 0x00000000, 0x00000000,
                               (u32) &func_ov011_02204a64, (u32) &func_ov011_02204a5c};
u32 data_ov011_02204df0[10] = {(u32) &data_020fd4f0,
                               (u32) &data_ov011_02204ee0,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov011_02204dac,
                               0x00000002,
                               (u32) &data_ov011_02204db8,
                               0x00000C00,
                               (u32) &data_ov011_02204da4,
                               0x0002A800};
u32 data_ov011_02204e18[17] = {0x00000004,
                               0x0000000F,
                               0x0000000B,
                               0x00000006,
                               0x00000003,
                               0x00000003,
                               0x00000003,
                               0x00000003,
                               0x0000000B,
                               0x0000005A,
                               0x00000032,
                               0x00000032,
                               0x00000032,
                               0x00000032,
                               0x00000001,
                               0x00000000,
                               (u32) &data_ov011_02204df0};
