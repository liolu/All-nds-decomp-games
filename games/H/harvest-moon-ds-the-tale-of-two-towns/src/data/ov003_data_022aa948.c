/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov003_022aa960[];
extern u8 data_ov003_022aa9e0[];

u32 data_ov003_022aa948[1] = {0x00010001};
u32 data_ov003_022aa94c[5] = {(u32) &data_ov003_022aa9e0, 0x00000080, (u32) &data_ov003_022aa960, 0x00000003,
                              (u32) &data_ov003_022aa948};
