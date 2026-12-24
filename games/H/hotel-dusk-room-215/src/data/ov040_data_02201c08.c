/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov040_02201c00[];
extern u8 data_ov040_02201d20[];
extern u8 data_ov040_02201d50[];

u32 data_ov040_02201c08[2] = {(u32) &data_020fd510, (u32) &data_ov040_02201d50};
u32 data_ov040_02201c10[3] = {(u32) &data_020fd500, (u32) &data_ov040_02201d20, (u32) &data_ov040_02201c00};
