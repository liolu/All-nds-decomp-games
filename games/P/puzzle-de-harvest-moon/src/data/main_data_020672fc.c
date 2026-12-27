/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02060bdc[];
extern u8 data_020672ec[];
extern u8 data_02067864[];

u32 data_020672fc[3]  = {(u32) &data_02067864, (u32) &data_020672ec, (u32) &data_02060bdc};
u32 data_02067308[10] = {0x00000001, 0x00000000, 0x00090008, 0x000AFFFF, 0x00000406,
                         0x00000000, 0x000C000B, 0x000DFFFF, 0x00000000, (u32) &data_020672fc};
