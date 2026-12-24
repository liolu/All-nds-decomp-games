/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020d4820[];
extern u8 data_020d4848[];
extern u8 data_020d485c[];
extern u8 data_020d4898[];
extern u8 data_020d4938[];

const u32 data_020ca480[7]  = {(u32) &data_020d485c,
                               (u32) &data_020d4898,
                               (u32) &data_020d4938,
                               (u32) &data_020d4848,
                               (u32) &data_020d4820,
                               0x0080002A,
                               0x00000010};
const u32 data_020ca49c[16] = {0x00000000, 0x00000000, 0x00800042, 0x00010000, 0x0000000F, 0x00010000, 0x000000C8, 0x00000000,
                               0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00010000, 0x00200400, 0x00000000, 0x00000000};
