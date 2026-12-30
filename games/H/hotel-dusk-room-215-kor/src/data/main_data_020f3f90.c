/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020eb8fc[];
extern u8 data_020ebd54[];
extern u8 data_020f3f5c[];
extern u8 data_020fd93c[];

u32 data_020f3f90[8]  = {(u32) &data_020fd93c, (u32) &data_020f3f5c, 0x00000000,           0x00000002,
                         (u32) &data_020eb8fc, 0x00000002,           (u32) &data_020ebd54, 0x00000400};
u32 data_020f3fb0[14] = {0x00000074, 0x00400054, 0x0038003C, 0x0028003A, 0x00200038, 0x00000000, 0x00000000,
                         0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32) &data_020f3f90};
