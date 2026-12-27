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
extern u8 func_02006b34[];
extern u8 func_02006bc0[];

u32 data_02060864[4] = {0x49466335, 0x0000454C, (u32) &data_02067874, (u32) &data_0205f29c};
u32 data_02060874[5] = {(u32) &data_02067864, (u32) &data_02060864, (u32) &data_0205f250, 0x00000000, (u32) &data_02060874};
u32 data_02060888[6] = {(u32) &func_02006b34, (u32) &func_02003c68, (u32) &func_02003c64,
                        (u32) &func_02006bc0, (u32) &func_02003c5c, (u32) &func_02003c58};
