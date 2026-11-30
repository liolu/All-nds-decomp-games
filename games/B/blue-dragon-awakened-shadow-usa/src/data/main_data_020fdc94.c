/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fdd70[];
extern u8 data_020fdd8c[];
extern u8 data_020fddfc[];
extern u8 data_020fde6c[];
extern u8 data_020fde88[];
extern u8 data_020fdea4[];

u32 data_020fdc94[1] = {0xFFFFF000};
u32 data_020fdc98[6] = {(u32) &data_020fde6c, (u32) &data_020fde88, (u32) &data_020fdea4,
                        (u32) &data_020fddfc, (u32) &data_020fdd70, (u32) &data_020fdd8c};
