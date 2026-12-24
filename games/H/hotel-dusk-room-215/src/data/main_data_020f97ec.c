/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e70e0[];
extern u8 data_020f97c0[];
extern u8 data_020fd500[];
extern u8 func_02089c70[];

u32 data_020f97ec[1] = {(u32) &func_02089c70};
u32 data_020f97f0[3] = {(u32) &data_020fd500, (u32) &data_020f97c0, (u32) &data_020e70e0};
u32 data_020f97fc[9] = {0x04210421, 0x7E0C043F, 0x7FFF3DEF, 0x7FFF7FFF, 0x7E0C3ABF,
                        0x042156B5, 0x7FFF7FFF, 0x7E0C043F, 0x042103E0};
