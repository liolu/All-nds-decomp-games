/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_020dbe48[];
extern u8 func_020dbe80[];
extern u8 func_020dbe94[];
extern u8 func_020dbeb0[];
extern u8 func_020dbec4[];
extern u8 func_020dbed8[];
extern u8 func_020dbef4[];
extern u8 func_020dbf08[];
extern u8 func_020dbf24[];
extern u8 func_020dbf30[];
extern u8 func_020dbf3c[];
extern u8 func_020dc180[];
extern u8 func_020dc240[];
extern u8 func_020dc2ec[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020dc724[42] = {
    (u32) &func_020dbe48, 0x00000035, 0x00200300, (u32) &func_020dbe80, 0x00000015, 0x00100100,
    (u32) &func_020dbe94, 0x0000001D, 0x00100100, (u32) &func_020dbeb0, 0x00000015, 0x00100100,
    (u32) &func_020dbec4, 0x00000015, 0x00100100, (u32) &func_020dbed8, 0x0000001D, 0x00100100,
    (u32) &func_020dbef4, 0x00000015, 0x00100100, (u32) &func_020dbf08, 0x0000001D, 0x00100100,
    (u32) &func_020dbf24, 0x0000000D, 0x00000000, (u32) &func_020dbf30, 0x0000000D, 0x00000000,
    (u32) &func_020dbf3c, 0x00000019, 0x00100000, (u32) &func_020dc180, 0x000000A1, 0x00200700,
    (u32) &func_020dc240, 0x00000031, 0x00200100, (u32) &func_020dc2ec, 0x0000000D, 0x00000000,
};
