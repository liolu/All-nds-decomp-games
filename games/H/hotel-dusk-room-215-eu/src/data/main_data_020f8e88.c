/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ecef4[];
extern u8 data_020ed420[];
extern u8 data_020ed508[];
extern u8 data_020f94a0[];
extern u8 data_020f94a8[];
extern u8 data_020f94b0[];
extern u8 data_020f9a80[];
extern u8 data_021009fc[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];

u32 data_020f8e88[5] = {(u32) &data_020f9a80, (u32) &data_021009fc, (u32) &data_020ecef4, (u32) &data_021009fc,
                        (u32) &data_020ed508};
u32 data_020f8e9c[8] = {(u32) &data_020f94a8, (u32) &data_020f94a0, (u32) &data_020f94b0, 0x00000000,
                        (u32) &data_020ed420, (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000};
