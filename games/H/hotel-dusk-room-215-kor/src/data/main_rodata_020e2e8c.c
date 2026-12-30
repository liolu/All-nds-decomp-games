/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020fa104[];
extern u8 data_020fa114[];
extern u8 data_020fa124[];
extern u8 data_020fa134[];
extern u8 data_020fa144[];
extern u8 data_020fa154[];
extern u8 data_020fa168[];
extern u8 data_020fa17c[];
extern u8 data_020fa190[];
extern u8 data_020fa1a4[];
extern u8 data_020fa1b8[];
extern u8 data_020fa1e0[];
extern u8 data_020fa1f8[];
extern u8 data_020fa210[];

const u32 data_020e2e8c[2]  = {0x10201010, 0x10A01090};
const u32 data_020e2e94[22] = {0x00000000,           0x00000000,           0x000FF000,           0x00000000,
                               0x000FF000,           0x000BF000,           0x00000000,           0x000BF000,
                               (u32) &data_020fa114, (u32) &data_020fa1a4, (u32) &data_020fa154, (u32) &data_020fa17c,
                               (u32) &data_020fa168, (u32) &data_020fa1e0, (u32) &data_020fa124, (u32) &data_020fa1f8,
                               (u32) &data_020fa1b8, (u32) &data_020fa210, (u32) &data_020fa190, (u32) &data_020fa104,
                               (u32) &data_020fa144, (u32) &data_020fa134};
