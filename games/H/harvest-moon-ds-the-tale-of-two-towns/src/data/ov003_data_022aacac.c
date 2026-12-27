/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov003_022aacc4[];
extern u8 data_ov003_022aad60[];

u32 data_ov003_022aacac[1] = {0x00010001};
u32 data_ov003_022aacb0[5] = {(u32) &data_ov003_022aacc4, 0x00000100, (u32) &data_ov003_022aad60, 0x00000003,
                              (u32) &data_ov003_022aacac};
