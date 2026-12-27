/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02060bdc[];
extern u8 data_02067278[];
extern u8 data_02067864[];

u32 data_0206722c[3]  = {(u32) &data_02067864, (u32) &data_02067278, (u32) &data_02060bdc};
u32 data_02067238[16] = {0x00030203, 0x00000000, 0x0C750C76, 0x0C77FFFF, 0x00010606, 0x00000000, 0x0C720C73, 0x0C74FFFF,
                         0x00020607, 0x00000000, 0x0C720C73, 0x0000FFFF, 0x00030608, 0x00000000, 0x0C6F0C70, 0x0C71FFFF};
