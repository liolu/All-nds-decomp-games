/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea588[];
extern u8 data_020ea670[];
extern u8 data_020f4bb4[];
extern u8 data_020f4bc0[];
extern u8 data_020f4bcc[];
extern u8 data_020f4bd8[];
extern u8 data_020f4be4[];
extern u8 data_020f4bf4[];
extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];
extern u8 func_0200f198[];
extern u8 func_0200f1ac[];
extern u8 func_02010304[];
extern u8 func_02010318[];
extern u8 func_0205e564[];
extern u8 func_0205e568[];
extern u8 func_0205e57c[];

u32 data_020f4acc[3]  = {(u32) &data_020fd500, (u32) &data_020f4bf4, (u32) &data_020ea670};
u32 data_020f4ad8[6]  = {(u32) &data_020f4bd8, (u32) &data_020f4bcc, (u32) &data_020f4bc0,
                         (u32) &data_020f4bb4, 0x00000000,           (u32) &data_020f4acc};
u32 data_020f4af0[13] = {(u32) &func_0205e564,
                         (u32) &func_0205e568,
                         (u32) &func_0205e57c,
                         0x00000000,
                         (u32) &data_020ea588,
                         (u32) &func_0200f1ac,
                         (u32) &func_0200f198,
                         0x00000000,
                         0x00000000,
                         (u32) &data_020ea670,
                         (u32) &func_02010318,
                         (u32) &func_02010304,
                         0x00000000};
u32 data_020f4b24[21] = {(u32) &data_020fd4f0, (u32) &data_020f4be4, 0x00000000, 0x00000002, (u32) &data_020ea150,
                         0x00000002,           (u32) &data_020ea588, 0x00000400, 0x00000000, (u32) &data_020ea150,
                         (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000, 0x00000000, 0x00000000,
                         (u32) &data_020f4b24};
