/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov000_0208b2bc[];
extern u8 data_ov000_0208dbec[];
extern u8 func_ov000_02069de4[];
extern u8 func_ov000_02069e14[];

u32 data_ov000_0208b248[5]  = {(u32) &data_ov000_0208dbec, 0x00000001, 0x00000800, 0xFFFFFFFF, 0x00000040};
u32 data_ov000_0208b25c[22] = {0x01000000,
                               (u32) &func_ov000_02069de4,
                               (u32) &func_ov000_02069e14,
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
                               (u32) &data_ov000_0208b2bc,
                               0x00000004,
                               0x00000000,
                               0x00000000};
