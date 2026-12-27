/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02060bd4[];
extern u8 data_02060bdc[];
extern u8 data_02066dbc[];
extern u8 data_02067864[];
extern u8 data_02067874[];

u32 data_02066d58[2]  = {(u32) &data_02067874, (u32) &data_02060bd4};
u32 data_02066d60[3]  = {(u32) &data_02067864, (u32) &data_02066dbc, (u32) &data_02060bdc};
u32 data_02066d6c[8]  = {0x00000202, 0x00000000, 0x081F081E, 0x0820FFFF, 0x00020607, 0x00000000, 0x081F0822, 0x0823FFFF};
u32 data_02066d8c[12] = {0x1838B020, 0x1838B0E0, 0x1850B080, 0x10182200, 0x10182200, 0x10183B00,
                         0x10183B00, 0x185054D4, 0x10387000, 0x10207000, 0x10286464, 0x102864A6};
