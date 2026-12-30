/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eca44[];
extern u8 data_020fda14[];

u32 data_020eca20[3] = {0xAB829897, 0x4991E88E, 0x0000F091};
u32 data_020eca2c[4] = {(u32) &data_020fda14, (u32) &data_020eca44, 0x00000000, (u32) &data_020eca2c};
