/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0205f250[];
extern u8 data_0205f718[];
extern u8 data_02067864[];

u32 data_0205f728[3]  = {(u32) &data_02067864, (u32) &data_0205f718, (u32) &data_0205f250};
u32 data_0205f734[10] = {0x03200300, 0x42100000, 0x7FFF03FF, 0x00000000, 0x00000000,
                         0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32) &data_0205f728};
