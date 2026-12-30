/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea880[];
extern u8 data_020ea968[];
extern u8 data_020eae90[];
extern u8 data_020eafa4[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];

u32 data_020ec8c8[11] = {0x44433131,           0x67756265,           0x63697254,           0x0000006B,
                         (u32) &data_020fda14, (u32) &data_020ea968, (u32) &data_020fda04, (u32) &data_020eafa4,
                         (u32) &data_020ea880, 0x00000000,           (u32) &data_020eae90};
