/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed420[];
extern u8 data_020ed508[];
extern u8 data_020fc0bc[];
extern u8 data_020fc0cc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];
extern u8 func_0208a034[];
extern u8 func_0208a038[];
extern u8 func_0208a2a8[];

u32 data_020fc07c[3] = {(u32) &data_020fc0cc, (u32) &data_021009fc, (u32) &data_020ed508};
u32 data_020fc088[5] = {(u32) &data_021009ec, (u32) &data_020fc0bc, (u32) &data_020ed420, 0x00000000, (u32) &data_020fc088};
u32 data_020fc09c[8] = {(u32) &func_0208a034, (u32) &func_0208a038, (u32) &func_0208a2a8, 0x00000000,
                        (u32) &data_020ed420, (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000};
