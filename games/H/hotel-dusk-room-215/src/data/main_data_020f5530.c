/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea1bc[];
extern u8 data_020f577c[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];

u32 data_020f5530[4]  = {0x696C654D, 0x00617373, (u32) &data_020fd510, (u32) &data_020ea1bc};
u32 data_020f5540[16] = {(u32) &data_020fd500, (u32) &data_020f577c, (u32) &data_020ea150, 0x00000000,
                         (u32) &data_020ea150, (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020f5540};
