/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ebd54[];
extern u8 data_020ebe08[];
extern u8 data_020f4b40[];
extern u8 data_020fd93c[];

u32 data_020f4ba0[8]  = {(u32) &data_020fd93c, (u32) &data_020f4b40, 0x00000000,           0x00000002,
                         (u32) &data_020ebd54, 0x00000002,           (u32) &data_020ebe08, 0x00000802};
u32 data_020f4bc0[10] = {0x7461642F, 0x61742F61, 0x65746B6C, 0x742F7473, 0x6D6F6B75,
                         0x616D5F69, 0x2E326B72, 0x006E6962, 0x00000000, (u32) &data_020f4ba0};
