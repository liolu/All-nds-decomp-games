/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd05c[];
extern u8 data_020fd060[];
extern u8 data_020fd0bc[];
extern u8 data_020fd0cc[];
extern u8 data_020fd0dc[];
extern u8 data_020fd0ec[];
extern u8 data_020fd0fc[];
extern u8 data_020fd10c[];
extern u8 data_020fd11c[];
extern u8 data_020fd130[];

u32 data_020fd06c[6]  = {0x5F31304D, 0x594D4D44, 0x00000032, (u32) &data_020fd0ec, (u32) &data_020fd10c, (u32) &data_020fd05c};
u32 data_020fd084[14] = {(u32) &data_020fd0fc, (u32) &data_020fd0cc,
                         (u32) &data_020fd0bc, (u32) &data_020fd0dc,
                         (u32) &data_020fd11c, (u32) &data_020fd130,
                         (u32) &data_020fd060, (u32) &data_020fd06c,
                         0x00000000,           0x00000000,
                         0x00000000,           0x00000000,
                         0x00000000,           0x00000000};
