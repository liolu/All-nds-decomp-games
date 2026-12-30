/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ecd28[];
extern u8 data_020ecd38[];
extern u8 data_020fd94c[];
extern u8 data_020fd95c[];

u32 data_020ecd14[2] = {(u32) &data_020fd95c, (u32) &data_020ecd38};
u32 data_020ecd1c[3] = {(u32) &data_020fd94c, (u32) &data_020ecd28, (u32) &data_020ecd14};
