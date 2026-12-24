/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea670[];
extern u8 data_020f72b4[];
extern u8 data_020f7414[];
extern u8 data_020f7508[];
extern u8 data_020f752c[];
extern u8 data_020f7550[];
extern u8 data_020f7574[];
extern u8 data_020f7598[];
extern u8 data_020f75bc[];
extern u8 data_020fd4f0[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];

u32 data_020f6784[7]  = {(u32) &data_020f7414, (u32) &data_020f7508, (u32) &data_020f752c, (u32) &data_020f7550,
                         (u32) &data_020f7574, (u32) &data_020f7598, (u32) &data_020f75bc};
u32 data_020f67a0[21] = {(u32) &data_020fd4f0, (u32) &data_020f72b4, 0x00000000, 0x00000002, (u32) &data_020ea150,
                         0x00000002,           (u32) &data_020ea670, 0x00000402, 0x00000000, (u32) &data_020ea150,
                         (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000, 0x00000000, 0x00000000,
                         (u32) &data_020f67a0};
