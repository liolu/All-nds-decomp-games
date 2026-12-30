/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020ecef4[];
extern u8 data_020ef2e0[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 func_0200cd68[];
extern u8 func_0200d084[];

u32 data_020ef060[9]  = {0x7461642F, 0x6F6C2F61, 0x2F6C6163,           0x542F7565,          0x6E456568,
                         0x70772E64, 0x00000066, (u32) &data_021009fc, (u32) &data_020ecef4};
u32 data_020ef084[16] = {(u32) &data_021009ec, (u32) &data_020ef2e0, (u32) &data_020ece88, 0x00000000,
                         (u32) &data_020ece88, (u32) &func_0200d084, (u32) &func_0200cd68, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020ef084};
