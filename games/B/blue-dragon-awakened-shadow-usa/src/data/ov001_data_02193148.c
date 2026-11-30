/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov001_021931bc[];
extern u8 data_ov001_02195aec[];
extern u8 func_ov001_0216a7c4[];
extern u8 func_ov001_0216a7f4[];

u32 data_ov001_02193148[5]  = {(u32) &data_ov001_02195aec, 0x00000001, 0x00000800, 0xFFFFFFFF, 0x00000040};
u32 data_ov001_0219315c[22] = {0x01000000,
                               (u32) &func_ov001_0216a7c4,
                               (u32) &func_ov001_0216a7f4,
                               0x00000000,
                               0xB000A8C0,
                               0x00FFFFFF,
                               0xC800A8C0,
                               0x2000A8C0,
                               0x00000000,
                               0x00001000,
                               0x00001000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               (u32) &data_ov001_021931bc,
                               0x00000004,
                               0x00000000,
                               0x00000000};
