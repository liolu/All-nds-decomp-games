/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0205f250[];
extern u8 data_0205f29c[];
extern u8 data_02067864[];
extern u8 data_02067874[];
extern u8 func_02003c58[];
extern u8 func_02003c5c[];
extern u8 func_02003c64[];
extern u8 func_02003c68[];
extern u8 func_02009a58[];
extern u8 func_02009a68[];

u32 data_02060b2c[1] = {0xFFFFFFFF};
u32 data_02060b30[3] = {0x40100401, 0x20080402, 0x20080402};
u32 data_02060b3c[4] = {0x57536336, 0x00525053, (u32) &data_02067874, (u32) &data_0205f29c};
u32 data_02060b4c[5] = {(u32) &data_02067864, (u32) &data_02060b3c, (u32) &data_0205f250, 0x00000000, (u32) &data_02060b4c};
u32 data_02060b60[8] = {(u32) &func_02009a58, (u32) &func_02003c68, (u32) &func_02003c64, (u32) &func_02009a68,
                        (u32) &func_02003c5c, (u32) &func_02003c58, (u32) &data_02067874, (u32) &data_0205f29c};
