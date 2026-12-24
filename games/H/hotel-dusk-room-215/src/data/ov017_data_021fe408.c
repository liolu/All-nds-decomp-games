/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov017_021fe498[];
extern u8 data_ov017_021fe4c8[];

u32 data_ov017_021fe408[2] = {(u32) &data_020fd510, (u32) &data_ov017_021fe498};
u32 data_ov017_021fe410[3] = {(u32) &data_020fd500, (u32) &data_ov017_021fe4c8, (u32) &data_ov017_021fe408};
