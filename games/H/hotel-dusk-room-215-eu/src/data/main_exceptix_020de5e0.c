/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_020ddd04[];
extern u8 func_020ddd3c[];
extern u8 func_020ddd50[];
extern u8 func_020ddd6c[];
extern u8 func_020ddd80[];
extern u8 func_020ddd94[];
extern u8 func_020dddb0[];
extern u8 func_020dddc4[];
extern u8 func_020ddde0[];
extern u8 func_020dddec[];
extern u8 func_020dddf8[];
extern u8 func_020de03c[];
extern u8 func_020de0fc[];
extern u8 func_020de1a8[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020de5e0[42] = {
    (u32) &func_020ddd04, 0x00000035, 0x00200300, (u32) &func_020ddd3c, 0x00000015, 0x00100100,
    (u32) &func_020ddd50, 0x0000001D, 0x00100100, (u32) &func_020ddd6c, 0x00000015, 0x00100100,
    (u32) &func_020ddd80, 0x00000015, 0x00100100, (u32) &func_020ddd94, 0x0000001D, 0x00100100,
    (u32) &func_020dddb0, 0x00000015, 0x00100100, (u32) &func_020dddc4, 0x0000001D, 0x00100100,
    (u32) &func_020ddde0, 0x0000000D, 0x00000000, (u32) &func_020dddec, 0x0000000D, 0x00000000,
    (u32) &func_020dddf8, 0x00000019, 0x00100000, (u32) &func_020de03c, 0x000000A1, 0x00200700,
    (u32) &func_020de0fc, 0x00000031, 0x00200100, (u32) &func_020de1a8, 0x0000000D, 0x00000000,
};
