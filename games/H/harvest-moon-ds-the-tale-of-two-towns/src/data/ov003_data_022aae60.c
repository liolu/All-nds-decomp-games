/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov003_022aae78[];
extern u8 data_ov003_022aaf14[];

u32 data_ov003_022aae60[1] = {0x00010001};
u32 data_ov003_022aae64[5] = {(u32) &data_ov003_022aae78, 0x00000100, (u32) &data_ov003_022aaf14, 0x00000003,
                              (u32) &data_ov003_022aae60};
