/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020fc648[];
extern u8 data_020fc650[];
extern u8 data_020fc65c[];
extern u8 data_020fc668[];
extern u8 data_020fc680[];

u32 data_020fc61c[3] = {0x0000003C, 0x3FA9999A, 0x3EB33333};
u32 data_020fc628[6] = {(u32) &data_020fc65c, (u32) &data_020fc680, (u32) &data_020fc650,
                        0x020FC674,           (u32) &data_020fc668, (u32) &data_020fc648};
