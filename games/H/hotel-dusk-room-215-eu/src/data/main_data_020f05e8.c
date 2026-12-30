/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020f0690[];
extern u8 data_020f069c[];
extern u8 data_020f06ac[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 func_02035a60[];
extern u8 func_02035a74[];

u32 data_020f05e8[2]  = {(u32) &data_021009fc, (u32) &data_020f06ac};
u32 data_020f05f0[3]  = {(u32) &data_021009ec, (u32) &data_020f069c, (u32) &data_020f05e8};
u32 data_020f05fc[11] = {(u32) &data_021009ec, (u32) &data_020f0690, (u32) &data_020ece88, 0x00000000,
                         (u32) &data_020f05e8, (u32) &func_02035a74, (u32) &func_02035a60, 0x00000000,
                         0x00000000,           0x00000000,           (u32) &data_020f05f0};
