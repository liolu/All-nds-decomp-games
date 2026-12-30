/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea880[];
extern u8 data_020ea968[];
extern u8 data_020f9f68[];
extern u8 data_020f9f78[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_02010264[];
extern u8 func_02010278[];
extern u8 func_02088c70[];
extern u8 func_02088c74[];
extern u8 func_02088ee4[];

u32 data_020f9f28[3] = {(u32) &data_020f9f78, (u32) &data_020fda14, (u32) &data_020ea968};
u32 data_020f9f34[5] = {(u32) &data_020fda04, (u32) &data_020f9f68, (u32) &data_020ea880, 0x00000000, (u32) &data_020f9f34};
u32 data_020f9f48[8] = {(u32) &func_02088c70, (u32) &func_02088c74, (u32) &func_02088ee4, 0x00000000,
                        (u32) &data_020ea880, (u32) &func_02010278, (u32) &func_02010264, 0x00000000};
