/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0205f250[];
extern u8 data_0205f29c[];
extern u8 data_02067864[];
extern u8 data_02067874[];
extern u8 func_02003c58[];
extern u8 func_02003c5c[];
extern u8 func_02003c60[];
extern u8 func_02003c64[];
extern u8 func_02003c68[];
extern u8 func_0200ba1c[];

u32 data_02061110[4] = {0x414D6335, 0x00004854, (u32) &data_02067874, (u32) &data_0205f29c};
u32 data_02061120[5] = {(u32) &data_02067864, (u32) &data_02061110, (u32) &data_0205f250, 0x00000000, (u32) &data_02061120};
u32 data_02061134[8] = {(u32) &func_0200ba1c, (u32) &func_02003c68, (u32) &func_02003c64, (u32) &func_02003c60,
                        (u32) &func_02003c5c, (u32) &func_02003c58, (u32) &data_02067874, (u32) &data_0205f29c};
