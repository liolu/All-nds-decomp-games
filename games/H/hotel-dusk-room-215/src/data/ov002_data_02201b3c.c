/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd510[];
extern u8 data_ov002_02201c88[];
extern u8 data_ov002_02201c98[];
extern u8 data_ov002_02201ca8[];
extern u8 data_ov002_02201cc8[];

u32 data_ov002_02201b3c[1] = {0x003E8000};
u32 data_ov002_02201b40[2] = {(u32) &data_020fd510, (u32) &data_ov002_02201c88};
u32 data_ov002_02201b48[4] = {(u32) &data_020fd510, (u32) &data_ov002_02201ca8, (u32) &data_ov002_02201c98,
                              (u32) &data_ov002_02201cc8};
