/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020f66f4[];
extern u8 data_020f6700[];
extern u8 data_020f670c[];
extern u8 data_020f6724[];
extern u8 data_020fd500[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];
extern u8 func_02069270[];
extern u8 func_02069288[];
extern u8 func_020692a8[];
extern u8 func_02069308[];
extern u8 func_02069310[];
extern u8 func_020693b8[];
extern u8 func_020693bc[];
extern u8 func_020693c4[];
extern u8 func_020693c8[];

u32 data_020f6678[3]  = {(u32) &data_020fd500, (u32) &data_020f6724, (u32) &data_020ea150};
u32 data_020f6684[8]  = {(u32) &data_020f66f4, 0x00000000, (u32) &data_020f670c, 0x00000001,
                         (u32) &data_020f6700, 0x00000002, 0x00000000,           (u32) &data_020f6678};
u32 data_020f66a4[20] = {(u32) &func_02069270, (u32) &func_02069288, (u32) &func_020692a8, (u32) &func_02069308,
                         (u32) &func_02069310, (u32) &func_020693b8, (u32) &func_020693bc, (u32) &func_020693c4,
                         (u32) &func_020693c8, 0x00000000,           (u32) &data_020ea150, (u32) &func_0200cf4c,
                         (u32) &func_0200cc30, 0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000};
