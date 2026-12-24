/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov030_02201760[];
extern u8 data_ov030_022017ec[];
extern u8 data_ov030_022017f8[];

u32 data_ov030_02201768[2] = {(u32) &data_020fd510, (u32) &data_ov030_022017f8};
u32 data_ov030_02201770[3] = {(u32) &data_020fd500, (u32) &data_ov030_022017ec, (u32) &data_ov030_02201760};
