/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_ov011_02204e24[];
extern u8 data_ov011_02204e2c[];
extern u8 data_ov011_02204e38[];
extern u8 data_ov011_02204f48[];
extern u8 func_ov011_02204adc[];
extern u8 func_ov011_02204ae4[];
extern u8 func_ov011_02204aec[];
extern u8 func_ov011_02204b00[];

u32 data_ov011_02204e58[6]  = {(u32) &func_ov011_02204b00, (u32) &func_ov011_02204aec, 0x00000000, 0x00000000,
                               (u32) &func_ov011_02204ae4, (u32) &func_ov011_02204adc};
u32 data_ov011_02204e70[10] = {(u32) &data_020fd9f4,
                               (u32) &data_ov011_02204f48,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov011_02204e2c,
                               0x00000002,
                               (u32) &data_ov011_02204e38,
                               0x00000C00,
                               (u32) &data_ov011_02204e24,
                               0x0002A800};
u32 data_ov011_02204e98[17] = {0x00000004,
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
                               (u32) &data_ov011_02204e70};
