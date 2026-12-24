/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f8d9c[];
extern u8 data_020f8ebc[];
extern u8 data_020f8f1c[];
extern u8 data_020f906c[];

const u32 data_020d97f4[12] = {0x61343130, 0x00000000, 0x62343130, 0x00000000, 0x61343130, 0x00000000,
                               0x62343130, 0x00000000, 0x64343130, 0x00000000, 0x64343130, 0x00000000};
const u32 data_020d9824[15] = {(u32) &data_020f8f1c, 0x000A0028, 0x00000000, (u32) &data_020f8d9c, 0x00280028, 0x00000000,
                               (u32) &data_020f906c, 0x003C0078, 0x00000000, (u32) &data_020f8ebc, 0x00280028, 0x00000000,
                               0x00000000,           0x00000000, 0x00000000};
