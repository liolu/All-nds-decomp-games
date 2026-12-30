/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020efab4[];
extern u8 data_021009fc[];

u32 data_020efa90[3] = {0xAB829897, 0x4991E88E, 0x0000F091};
u32 data_020efa9c[4] = {(u32) &data_021009fc, (u32) &data_020efab4, 0x00000000, (u32) &data_020efa9c};
