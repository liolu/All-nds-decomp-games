/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02170564[];
extern u8 data_0217056c[];
extern u8 data_02170574[];
extern u8 data_021705cc[];
extern u8 data_0217068c[];

const u32 data_02170620[6]  = {0x00880320, 0xFFFF0004, 0x00880358, 0xFFFF0004, 0x00800358, 0xFFFF0004};
const u32 data_02170638[9]  = {0x00000006,           0x00000024, (u32) &data_02170564, 0x0000000F,          0x00000025,
                               (u32) &data_02170574, 0x00000016, 0x00000024,           (u32) &data_0217056c};
const u32 data_0217065c[12] = {(u32) &data_02170638, 0xFFFF0000, 0x00000003, (u32) &data_0217068c, 0xFFFF0100, 0x00000006,
                               (u32) &data_021705cc, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
