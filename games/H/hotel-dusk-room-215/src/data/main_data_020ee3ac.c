/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ee384[];
extern u8 data_020ee38c[];
extern u8 data_020ee394[];
extern u8 data_020ee39c[];
extern u8 data_020ee430[];
extern u8 data_020fd500[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];
extern u8 func_02035af8[];
extern u8 func_02035b10[];
extern u8 func_02035b30[];
extern u8 func_02035c10[];
extern u8 func_02035c40[];
extern u8 func_02035e5c[];
extern u8 func_02035e60[];
extern u8 func_02035e68[];
extern u8 func_02035e88[];

u32 data_020ee3ac[3]  = {(u32) &data_020fd500, (u32) &data_020ee430, (u32) &data_020ea150};
u32 data_020ee3b8[10] = {(u32) &data_020ee384, 0x00000001,           (u32) &data_020ee38c, 0x00000002, (u32) &data_020ee39c,
                         0x00000003,           (u32) &data_020ee394, 0x00000004,           0x00000000, (u32) &data_020ee3ac};
u32 data_020ee3e0[20] = {(u32) &func_02035af8, (u32) &func_02035b10, (u32) &func_02035b30, (u32) &func_02035c10,
                         (u32) &func_02035c40, (u32) &func_02035e5c, (u32) &func_02035e60, (u32) &func_02035e68,
                         (u32) &func_02035e88, 0x00000000,           (u32) &data_020ea150, (u32) &func_0200cf4c,
                         (u32) &func_0200cc30, 0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000};
