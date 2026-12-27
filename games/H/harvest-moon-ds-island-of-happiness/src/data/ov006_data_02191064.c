/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov006_021910d8[];
extern u8 data_ov006_02193f0c[];
extern u8 func_ov006_0216f3ac[];
extern u8 func_ov006_0216f3dc[];

u32 data_ov006_02191064[5]  = {(u32) &data_ov006_02193f0c, 0x00000001, 0x00000800, 0xFFFFFFFF, 0x00000040};
u32 data_ov006_02191078[22] = {0x01000000,
                               (u32) &func_ov006_0216f3ac,
                               (u32) &func_ov006_0216f3dc,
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
                               (u32) &data_ov006_021910d8,
                               0x00000004,
                               0x00000000,
                               0x00000000};
