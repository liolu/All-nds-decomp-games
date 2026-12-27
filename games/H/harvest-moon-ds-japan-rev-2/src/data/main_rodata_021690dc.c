/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02169070[];
extern u8 data_021693a4[];
extern u8 data_02169518[];

const u32 data_021690dc[8]  = {0x01480058, 0xFFFF0004, 0x00900058, 0xFFFF0004, 0x00900100, 0xFFFF0004, 0x00000100, 0xFFFF0004};
const u32 data_021690fc[12] = {(u32) &data_02169518, 0xFFFF0000, 0x0000000F, (u32) &data_021693a4, 0xFFFF0100, 0x00000009,
                               (u32) &data_02169070, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_0216912c[18] = {0x019C01D4, 0xFFFF0004, 0x019C0278, 0xFFFF0004, 0x01B00278, 0xFFFF0004,
                               0x01B00280, 0xFFFF0004, 0x01F80280, 0xFFFF0004, 0x01F80278, 0xFFFF0004,
                               0x02080278, 0xFFFF0004, 0x02080220, 0xFFFF0004, 0x01F00220, 0xFFFF0004};
