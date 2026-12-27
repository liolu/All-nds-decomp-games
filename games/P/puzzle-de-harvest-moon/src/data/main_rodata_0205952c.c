/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02066e58[];
extern u8 data_0206706c[];
extern u8 data_02067080[];
extern u8 data_0206709c[];

const u32 data_0205952c[2]  = {0x000008C9, 0x000008CA};
const u32 data_02059534[4]  = {0x000000B4, 0x000000E0, 0x000008D0, 0x000008DB};
const u32 data_02059544[5]  = {0x000000A2, 0x000000DC, 0x000008D1, 0x000008D2, 0x0000003C};
const u32 data_02059558[15] = {(u32) &data_0206706c, (u32) &data_02066e58, (u32) ((u8 *) &data_02066e58 + 0x2e),
                               (u32) &data_02067080, (u32) &data_0206709c, 0x00400415,
                               0x00000004,           0x00000000,           0x00000000,
                               0x00000000,           0x00000000,           0x00000000,
                               0x00000000,           0x00000000,           0x00000000};
