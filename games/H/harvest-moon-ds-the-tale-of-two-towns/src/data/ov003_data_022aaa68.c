/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov003_022aaa80[];
extern u8 data_ov003_022aab00[];

u32 data_ov003_022aaa68[1] = {0x00010001};
u32 data_ov003_022aaa6c[5] = {(u32) &data_ov003_022aaa80, 0x00000080, (u32) &data_ov003_022aab00, 0x00000003,
                              (u32) &data_ov003_022aaa68};
