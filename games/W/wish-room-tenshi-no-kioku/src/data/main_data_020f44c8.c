/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea798[];
extern u8 data_020ea860[];
extern u8 data_020ea880[];
extern u8 data_020ea968[];
extern u8 data_020f458c[];
extern u8 data_020f45ac[];
extern u8 data_020f45cc[];
extern u8 data_020fda14[];
extern u8 func_0200f0f8[];
extern u8 func_0200f10c[];
extern u8 func_02010264[];
extern u8 func_02010278[];

u32 data_020f44c8[12] = {0x61746164,           0x70616D2F,           0x6164732F,           0x742F6174,
                         0x6863756F,           0x6E657665,           0x736C2E74,           0x00000074,
                         (u32) &data_020fda14, (u32) &data_020ea968, (u32) &data_020fda14, (u32) &data_020ea860};
u32 data_020f44f8[14] = {(u32) &data_020f458c, (u32) &data_020f45ac,
                         (u32) &data_020f458c, (u32) &data_020f45cc,
                         0x00000000,           (u32) &data_020ea880,
                         (u32) &func_02010278, (u32) &func_02010264,
                         0x00000000,           0x00000000,
                         (u32) &data_020ea798, (u32) &func_0200f10c,
                         (u32) &func_0200f0f8, 0x00000000};
