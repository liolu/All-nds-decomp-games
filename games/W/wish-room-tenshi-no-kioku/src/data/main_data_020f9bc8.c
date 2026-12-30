/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea880[];
extern u8 data_020eb890[];
extern u8 data_020f9c44[];
extern u8 data_020fd9f4[];

u32 data_020f9bc8[10] = {(u32) &data_020fd9f4, (u32) &data_020f9c44, 0x00000000, 0x00000002, (u32) &data_020eb890,
                         0x00000002,           (u32) &data_020ea880, 0x00000402, 0x00000000, (u32) &data_020f9bc8};
