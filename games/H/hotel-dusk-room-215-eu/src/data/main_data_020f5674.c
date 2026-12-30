/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ecef4[];
extern u8 data_020ed420[];
extern u8 data_020ed508[];
extern u8 data_020f5b68[];
extern u8 data_020f5b70[];
extern u8 data_020f5b78[];
extern u8 data_021009fc[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];

#pragma explicit_zero_data on
u32 data_020f5674[1] = {0};
u32 data_020f5678[5] = {0x00040001, (u32) &data_021009fc, (u32) &data_020ecef4, (u32) &data_021009fc, (u32) &data_020ed508};
u32 data_020f568c[8] = {(u32) &data_020f5b68, (u32) &data_020f5b70, (u32) &data_020f5b78, 0x00000000,
                        (u32) &data_020ed420, (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000};
