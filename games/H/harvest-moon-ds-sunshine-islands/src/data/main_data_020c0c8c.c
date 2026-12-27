/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020c0c64[];
extern u8 data_020c0c6c[];
extern u8 data_020c0c74[];
extern u8 data_020c0c80[];

u32 data_020c0c8c[6] = {(u32) &data_020c0c74, (u32) &data_020c0c80, (u32) &data_020c0c6c,
                        (u32) &data_020c0c64, 0x00000000,           0x00000000};
