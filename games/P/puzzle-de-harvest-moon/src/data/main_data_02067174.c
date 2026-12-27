/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02060bdc[];
extern u8 data_020671c0[];
extern u8 data_02067864[];

u32 data_02067174[3]  = {(u32) &data_02067864, (u32) &data_020671c0, (u32) &data_02060bdc};
u32 data_02067180[16] = {0x00020202, 0x00000000, 0x0C7C0C7D, 0x0C7EFFFF, 0x00030203, 0x00000000, 0x0C7C0C7D, 0x0C7EFFFF,
                         0x01000406, 0x00000000, 0x00020001, 0x00000001, 0x00020607, 0x00000000, 0x0C790C7A, 0x0C7BFFFF};
