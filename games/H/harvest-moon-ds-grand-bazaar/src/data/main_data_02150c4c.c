/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02150cc0[];
extern u8 data_0227d1ec[];
extern u8 func_020cf158[];
extern u8 func_020cf188[];

u32 data_02150c4c[5]  = {(u32) &data_0227d1ec, 0x00000001, 0x00000800, 0xFFFFFFFF, 0x00000040};
u32 data_02150c60[22] = {0x01000000,           (u32) &func_020cf158, (u32) &func_020cf188, 0x00000000, 0xB000A8C0, 0x00FFFFFF,
                         0xC800A8C0,           0x2000A8C0,           0x00000000,           0x00001000, 0x00001000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000, 0x00000000,
                         (u32) &data_02150cc0, 0x00000004,           0x00000000,           0x00000000};
