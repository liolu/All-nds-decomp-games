/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov003_022aab98[];
extern u8 data_ov003_022aac18[];

u32 data_ov003_022aab80[1] = {0x00010001};
u32 data_ov003_022aab84[5] = {(u32) &data_ov003_022aac18, 0x00000080, (u32) &data_ov003_022aab98, 0x00000003,
                              (u32) &data_ov003_022aab80};
