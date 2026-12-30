/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020efcb0[];
extern u8 data_020efe50[];
extern u8 data_020f378c[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];

u32 data_020f3758[3] = {0x00064000, (u32) &data_021009fc, (u32) &data_020efe50};
u32 data_020f3764[5] = {(u32) &data_021009ec, (u32) &data_020f378c, (u32) &data_020efcb0, 0x00000000, (u32) &data_020f3764};
