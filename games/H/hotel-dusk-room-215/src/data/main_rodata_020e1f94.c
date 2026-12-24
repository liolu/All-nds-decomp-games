/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fa014[];
extern u8 data_020fa024[];
extern u8 data_020fa034[];
extern u8 data_020fa044[];
extern u8 data_020fa054[];
extern u8 data_020fa064[];
extern u8 data_020fa078[];
extern u8 data_020fa08c[];
extern u8 data_020fa0a0[];
extern u8 data_020fa0b4[];
extern u8 data_020fa0c8[];
extern u8 data_020fa0dc[];
extern u8 data_020fa0f4[];
extern u8 data_020fa10c[];

const u32 data_020e1f94[2]  = {0x10201010, 0x10A01090};
const u32 data_020e1f9c[22] = {0x00000000,           0x00000000,           0x000FF000,           0x00000000,
                               0x000FF000,           0x000BF000,           0x00000000,           0x000BF000,
                               (u32) &data_020fa024, (u32) &data_020fa0b4, (u32) &data_020fa064, (u32) &data_020fa08c,
                               (u32) &data_020fa078, (u32) &data_020fa0dc, (u32) &data_020fa034, (u32) &data_020fa0f4,
                               (u32) &data_020fa0c8, (u32) &data_020fa10c, (u32) &data_020fa0a0, (u32) &data_020fa014,
                               (u32) &data_020fa054, (u32) &data_020fa044};
