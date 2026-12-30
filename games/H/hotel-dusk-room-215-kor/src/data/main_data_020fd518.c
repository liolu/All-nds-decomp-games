/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020fd508[];
extern u8 data_020fd50c[];
extern u8 data_020fd510[];
extern u8 data_020fd550[];
extern u8 data_020fd610[];
extern u8 data_020fd628[];
extern u8 data_020fd634[];
extern u8 data_020fd644[];
extern u8 data_020fd69c[];
extern u8 func_020ce1c4[];
extern u8 func_020ce1fc[];

u32 data_020fd518[2] = {(u32) &func_020ce1c4, (u32) &func_020ce1fc};
u32 data_020fd520[4] = {0x00000020, 0x0000006E, 0x00000000, (u32) &data_020fd550};
u32 data_020fd530[8] = {(u32) &data_020fd510, (u32) &data_020fd634, (u32) &data_020fd628, (u32) &data_020fd610,
                        (u32) &data_020fd50c, (u32) &data_020fd644, (u32) &data_020fd69c, (u32) &data_020fd508};
