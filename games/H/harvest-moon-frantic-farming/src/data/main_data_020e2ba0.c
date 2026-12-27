/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e026c[];
extern u8 data_020e0dc8[];
extern u8 data_020e2b98[];
extern u8 func_0200c558[];
extern u8 func_0200c55c[];
extern u8 func_0200c560[];
extern u8 func_0200c564[];
extern u8 func_0200ee5c[];
extern u8 func_02011d8c[];

u32 data_020e2ba0[3]  = {0x10000100, 0x40002000, 0x00002000};
u32 data_020e2bac[5]  = {(u32) &data_020e026c, (u32) &data_020e2b98, (u32) &data_020e0dc8, 0x00000000, (u32) &data_020e2bac};
u32 data_020e2bc0[6]  = {(u32) &func_0200ee5c, (u32) &func_0200c564, (u32) &func_0200c560,
                         (u32) &func_02011d8c, (u32) &func_0200c55c, (u32) &func_0200c558};
u32 data_020e2bd8[11] = {0x00000000, 0x00000001, 0x00000002, 0x00000003, 0x00000000, 0x00000004,
                         0x00000005, 0x00000006, 0x00000007, 0x00000000, 0x00000000};
