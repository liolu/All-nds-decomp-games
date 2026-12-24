/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ebd44[];
extern u8 data_020ebd50[];
extern u8 data_020ebd5c[];
extern u8 data_020ebd6c[];
extern u8 data_020ebd7c[];
extern u8 data_020fd500[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];

u32 data_020ebcd0[3]  = {(u32) &data_020fd500, (u32) &data_020ebd7c, (u32) &data_020ea150};
u32 data_020ebcdc[17] = {(u32) &data_020ebd5c, (u32) &data_020ebd6c, (u32) &data_020ebd44, (u32) &data_020ebd50, 0x00000000,
                         (u32) &data_020ea150, (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           (u32) &data_020ebcd0};
