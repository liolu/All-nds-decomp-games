/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02179ba8[];
extern u8 data_02179c24[];
extern u8 data_02179c6c[];

const u32 data_02179be4[4]  = {0x02080262, 0xFFFF0004, 0x02900262, 0xFFFF0004};
const u32 data_02179bf4[12] = {(u32) &data_02179c24, 0xFFFFFF00, 0x00000006, (u32) &data_02179c6c, 0xFFFFFF01, 0x00000007,
                               (u32) &data_02179ba8, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
