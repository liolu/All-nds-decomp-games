/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov009_02201ddc[];
extern u8 data_ov009_02201dfc[];

u32 data_ov009_02201c84[2] = {(u32) &data_020fd510, (u32) &data_ov009_02201ddc};
u32 data_ov009_02201c8c[3] = {(u32) &data_020fd500, (u32) &data_ov009_02201dfc, (u32) &data_ov009_02201c84};
