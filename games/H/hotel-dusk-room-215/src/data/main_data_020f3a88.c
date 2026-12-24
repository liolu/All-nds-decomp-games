/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea588[];
extern u8 data_020f3b68[];
extern u8 data_020fd4f0[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];
extern u8 func_0200f198[];
extern u8 func_0200f1ac[];
extern u8 func_0204b600[];
extern u8 func_0204b604[];
extern u8 func_0204b618[];

u32 data_020f3a88[8]  = {(u32) &func_0204b600, (u32) &func_0204b604, (u32) &func_0204b618, 0x00000000,
                         (u32) &data_020ea588, (u32) &func_0200f1ac, (u32) &func_0200f198, 0x00000000};
u32 data_020f3aa8[19] = {(u32) &data_020fd4f0, (u32) &data_020f3b68, 0x00000000, 0x00000002, (u32) &data_020ea150,
                         0x00000002,           (u32) &data_020ea588, 0x00000400, 0x00000000, (u32) &data_020ea150,
                         (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000, 0x00000000};
