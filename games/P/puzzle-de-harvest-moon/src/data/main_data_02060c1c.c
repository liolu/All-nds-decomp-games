/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0205f250[];
extern u8 data_0205f29c[];
extern u8 data_02067864[];
extern u8 data_02067874[];
extern u8 func_02003c60[];
extern u8 func_02003c64[];
extern u8 func_02003c68[];
extern u8 func_0200a36c[];
extern u8 func_0200a3a8[];
extern u8 func_0200a3b8[];

u32 data_02060c1c[4] = {0x4D446334, 0x00000041, (u32) &data_02067874, (u32) &data_0205f29c};
u32 data_02060c2c[5] = {(u32) &data_02067864, (u32) &data_02060c1c, (u32) &data_0205f250, 0x00000000, (u32) &data_02060c2c};
u32 data_02060c40[6] = {(u32) &func_0200a3b8, (u32) &func_02003c68, (u32) &func_02003c64,
                        (u32) &func_02003c60, (u32) &func_0200a3a8, (u32) &func_0200a36c};
