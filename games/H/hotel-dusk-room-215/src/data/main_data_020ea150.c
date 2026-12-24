/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea1bc[];
extern u8 data_020ea1cc[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_0200ce88[];
extern u8 func_0200ce8c[];
extern u8 func_0200cea0[];
extern u8 func_0200ceb8[];
extern u8 func_0200ced0[];
extern u8 func_0200cf10[];
extern u8 func_0200cf14[];
extern u8 func_0200cf1c[];
extern u8 func_0200cf20[];

u32 data_020ea150[2]  = {(u32) &data_020fd510, (u32) &data_020ea1bc};
u32 data_020ea158[5]  = {(u32) &data_020fd500, (u32) &data_020ea1cc, (u32) &data_020ea150, 0x00000000, (u32) &data_020ea158};
u32 data_020ea16c[11] = {(u32) &func_0200ce88, (u32) &func_0200ce8c, (u32) &func_0200cea0, (u32) &func_0200ceb8,
                         (u32) &func_0200ced0, (u32) &func_0200cf10, (u32) &func_0200cf14, (u32) &func_0200cf1c,
                         (u32) &func_0200cf20, 0x00000000,           (u32) &data_020ea150};
