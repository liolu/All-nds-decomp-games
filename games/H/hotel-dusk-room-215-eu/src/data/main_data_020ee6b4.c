/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020ed420[];
extern u8 data_020ee834[];
extern u8 data_020ee844[];
extern u8 data_020ee93c[];
extern u8 data_020ee950[];
extern u8 data_021009ec[];
extern u8 func_0200cd68[];
extern u8 func_020106b4[];
extern u8 func_020106c8[];
extern u8 func_0201c6c8[];
extern u8 func_0201c6cc[];
extern u8 func_0201c6e0[];

u32 data_020ee6b4[2]  = {(u32) &data_020ee834, (u32) &data_020ee844};
u32 data_020ee6bc[3]  = {0x021009EC, (u32) &data_020ee93c, 0x020ECE88};
u32 data_020ee6c8[10] = {(u32) &data_021009ec, (u32) &data_020ee950, 0x020ED420, 0x00000000, (u32) &data_020ed420,
                         (u32) &func_020106c8, (u32) &func_020106b4, 0x00000000, 0x00000000, (u32) &data_020ee6c8};
u32 data_020ee6f0[16] = {(u32) &func_0201c6c8, (u32) &func_0201c6cc, (u32) &func_0201c6e0, 0x00000000,
                         (u32) &data_020ece88, 0x0200D084,           (u32) &func_0200cd68, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020ee6bc};
