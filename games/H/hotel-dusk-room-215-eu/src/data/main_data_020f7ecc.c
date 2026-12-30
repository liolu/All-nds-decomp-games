/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ecef4[];
extern u8 data_020f893c[];
extern u8 data_021009fc[];

u32 data_020f7ecc[3] = {0x83834C83, 0x49918983, 0x0000F091};
u32 data_020f7ed8[5] = {0x0000FFFF, 0xFFFFFFFF, (u32) &data_020f893c, (u32) &data_021009fc, (u32) &data_020ecef4};
