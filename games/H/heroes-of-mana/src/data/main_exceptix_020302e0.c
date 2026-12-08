/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 _ExitProcess[];
extern u8 data_0202fdf4[];
extern u8 data_0202fe1c[];
extern u8 func_0202f6fc[];
extern u8 func_0202f78c[];
extern u8 func_0202f7e8[];
extern u8 func_0202f820[];
extern u8 func_0202f850[];
extern u8 func_0202f864[];
extern u8 func_0202f880[];
extern u8 func_0202f894[];
extern u8 func_0202f8a8[];
extern u8 func_0202f8c4[];
extern u8 func_0202f8d0[];
extern u8 func_0202f8dc[];
extern u8 func_0202f8f4[];
extern u8 func_0202fb38[];
extern u8 func_0202fbf8[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020302e0[48] = {
    (u32) &func_0202f6fc, 0x00000090, (u32) &data_0202fdf4, (u32) &func_0202f78c, 0x0000005C, (u32) &data_0202fe1c,
    (u32) &func_0202f7e8, 0x00000035, 0x00200300,           (u32) &func_0202f820, 0x00000031, 0x00100000,
    (u32) &func_0202f850, 0x00000015, 0x00100100,           (u32) &func_0202f864, 0x0000001D, 0x00100100,
    (u32) &func_0202f880, 0x00000015, 0x00100100,           (u32) &func_0202f894, 0x00000015, 0x00100100,
    (u32) &func_0202f8a8, 0x0000001D, 0x00100100,           (u32) &func_0202f8c4, 0x0000000D, 0x00000000,
    (u32) &func_0202f8d0, 0x0000000D, 0x00000000,           (u32) &func_0202f8dc, 0x00000019, 0x00100000,
    (u32) &func_0202f8f4, 0x00000019, 0x00100000,           (u32) &func_0202fb38, 0x000000A1, 0x00200700,
    (u32) &func_0202fbf8, 0x00000031, 0x00200100,           (u32) &_ExitProcess,  0x0000000D, 0x00000000};
