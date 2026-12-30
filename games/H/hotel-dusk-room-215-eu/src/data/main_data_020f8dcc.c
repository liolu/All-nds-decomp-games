/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020f8e48[];
extern u8 data_020f8e54[];
extern u8 data_020f8e60[];
extern u8 data_020f8e78[];
extern u8 data_021009ec[];
extern u8 func_0200cd68[];
extern u8 func_0200d084[];
extern u8 func_0206a1a8[];
extern u8 func_0206a1c0[];
extern u8 func_0206a1e0[];
extern u8 func_0206a240[];
extern u8 func_0206a248[];
extern u8 func_0206a2f0[];
extern u8 func_0206a2f4[];
extern u8 func_0206a2fc[];
extern u8 func_0206a300[];

u32 data_020f8dcc[3]  = {(u32) &data_021009ec, (u32) &data_020f8e78, (u32) &data_020ece88};
u32 data_020f8dd8[8]  = {(u32) &data_020f8e48, 0x00000000, (u32) &data_020f8e60, 0x00000001,
                         (u32) &data_020f8e54, 0x00000002, 0x00000000,           (u32) &data_020f8dcc};
u32 data_020f8df8[20] = {(u32) &func_0206a1a8, (u32) &func_0206a1c0, (u32) &func_0206a1e0, (u32) &func_0206a240,
                         (u32) &func_0206a248, (u32) &func_0206a2f0, (u32) &func_0206a2f4, (u32) &func_0206a2fc,
                         (u32) &func_0206a300, 0x00000000,           (u32) &data_020ece88, (u32) &func_0200d084,
                         (u32) &func_0200cd68, 0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000};
