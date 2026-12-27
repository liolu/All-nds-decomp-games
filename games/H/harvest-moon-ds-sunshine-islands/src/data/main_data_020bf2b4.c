/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020bf344[];
extern u8 data_020bf34c[];
extern u8 data_020bf354[];
extern u8 data_020bf35c[];

u32 data_020bf2b4[4] = {0x00028000, 0x0000F000, 0x00023000, 0x0000E000};
u32 data_020bf2c4[6] = {(u32) &data_020bf344, (u32) &data_020bf34c, (u32) &data_020bf354,
                        (u32) &data_020bf35c, 0x00000000,           0x00000000};
