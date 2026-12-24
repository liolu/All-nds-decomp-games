/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov029_02200154[];
extern u8 data_ov029_02200174[];

u32 data_ov029_0220008c[2] = {(u32) &data_020fd510, (u32) &data_ov029_02200154};
u32 data_ov029_02200094[3] = {(u32) &data_020fd500, (u32) &data_ov029_02200174, (u32) &data_ov029_0220008c};
