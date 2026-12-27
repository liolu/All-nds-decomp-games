/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02060b80[];
extern u8 func_02003c58[];
extern u8 func_02003c60[];
extern u8 func_02003c64[];
extern u8 func_02003c68[];
extern u8 func_02009d84[];
extern u8 func_02009db0[];

u32 data_02060b8c[5] = {0x45546337, 0x4E414D58, 0x00000000, 0x00000000, (u32) &data_02060b80};
u32 data_02060ba0[6] = {(u32) &func_02009d84, (u32) &func_02003c68, (u32) &func_02003c64,
                        (u32) &func_02003c60, (u32) &func_02009db0, (u32) &func_02003c58};
