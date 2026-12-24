/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea670[];
extern u8 data_020eddf4[];
extern u8 data_020eddfc[];
extern u8 data_020eded0[];
extern u8 data_020fd4f0[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];
extern u8 func_02010304[];
extern u8 func_02010318[];

u32 data_020ede14[2]  = {(u32) &data_020eddfc, (u32) &data_020eddf4};
u32 data_020ede1c[9]  = {0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         (u32) &data_020ea670, (u32) &func_02010318, (u32) &func_02010304, 0x00000000};
u32 data_020ede40[21] = {(u32) &data_020fd4f0, (u32) &data_020eded0, 0x00000000, 0x00000002, (u32) &data_020ea150,
                         0x00000002,           (u32) &data_020ea670, 0x00000402, 0x00000000, (u32) &data_020ea150,
                         (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000, 0x00000000, 0x00000000,
                         (u32) &data_020ede40};
