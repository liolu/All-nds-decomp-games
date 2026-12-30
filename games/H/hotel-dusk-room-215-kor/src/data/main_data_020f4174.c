/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020f4190[];
extern u8 data_020fd95c[];

#pragma explicit_zero_data on
u32 data_020f4174[1] = {0};
u32 data_020f4178[4] = {(u32) &data_020fd95c, (u32) &data_020f4190, 0x00000000, (u32) &data_020f4178};
