/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ee0fc[];
extern u8 data_020ee108[];
extern u8 data_020ee118[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_02034f1c[];
extern u8 func_02034f30[];

u32 data_020ee054[2]  = {(u32) &data_020fd510, (u32) &data_020ee118};
u32 data_020ee05c[3]  = {(u32) &data_020fd500, (u32) &data_020ee108, (u32) &data_020ee054};
u32 data_020ee068[11] = {(u32) &data_020fd500, (u32) &data_020ee0fc, (u32) &data_020ea150, 0x00000000,
                         (u32) &data_020ee054, (u32) &func_02034f30, (u32) &func_02034f1c, 0x00000000,
                         0x00000000,           0x00000000,           (u32) &data_020ee05c};
