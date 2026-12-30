/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed420[];
extern u8 data_020fbf30[];
extern u8 data_021009ec[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];
extern u8 func_02089cec[];
extern u8 func_02089cf0[];
extern u8 func_02089d04[];

u32 data_020fbefc[5] = {(u32) &data_021009ec, (u32) &data_020fbf30, (u32) &data_020ed420, 0x00000000, (u32) &data_020fbefc};
u32 data_020fbf10[8] = {(u32) &func_02089cec, (u32) &func_02089cf0, (u32) &func_02089d04, 0x00000000,
                        (u32) &data_020ed420, (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000};
