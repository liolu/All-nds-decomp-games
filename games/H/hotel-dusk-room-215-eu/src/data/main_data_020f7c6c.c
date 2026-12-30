/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020ecef4[];
extern u8 data_020f7eb8[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 func_0200cd68[];
extern u8 func_0200d084[];

u32 data_020f7c6c[4]  = {0x696C654D, 0x00617373, (u32) &data_021009fc, (u32) &data_020ecef4};
u32 data_020f7c7c[16] = {(u32) &data_021009ec, (u32) &data_020f7eb8, (u32) &data_020ece88, 0x00000000,
                         (u32) &data_020ece88, (u32) &func_0200d084, (u32) &func_0200cd68, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020f7c7c};
