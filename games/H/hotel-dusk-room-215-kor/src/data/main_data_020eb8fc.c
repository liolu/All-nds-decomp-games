/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020eb910[];
extern u8 data_020eb920[];
extern u8 data_020fd94c[];
extern u8 data_020fd95c[];

u32 data_020eb8fc[2] = {(u32) &data_020fd95c, (u32) &data_020eb910};
u32 data_020eb904[3] = {(u32) &data_020fd94c, (u32) &data_020eb920, (u32) &data_020eb8fc};
