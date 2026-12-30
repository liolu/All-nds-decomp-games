/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ecef4[];
extern u8 data_020ed400[];
extern u8 data_020ed420[];
extern u8 data_020ed508[];
extern u8 data_020f6254[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];

u32 data_020f6120[6]  = {(u32) &data_021009fc, (u32) &data_020ecef4, (u32) &data_021009fc,
                         (u32) &data_020ed400, (u32) &data_021009fc, (u32) &data_020ed508};
u32 data_020f6138[10] = {(u32) &data_021009ec, (u32) &data_020f6254, (u32) &data_020ed420, 0x00000000, (u32) &data_020ed420,
                         (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000,           0x00000000, (u32) &data_020f6138};
