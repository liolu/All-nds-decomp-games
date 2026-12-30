/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov011_022084b4[];
extern u8 data_ov011_022085f4[];
extern u8 data_ov011_0220860c[];
extern u8 data_ov011_0220861c[];
extern u8 data_ov011_0220862c[];

u32 data_ov011_022084c4[2] = {(u32) &data_021009fc, (u32) &data_ov011_0220862c};
u32 data_ov011_022084cc[6] = {(u32) &data_021009ec, (u32) &data_ov011_022085f4, (u32) &data_ov011_022084b4,
                              0x02208600,           (u32) &data_ov011_0220860c, (u32) &data_ov011_0220861c};
