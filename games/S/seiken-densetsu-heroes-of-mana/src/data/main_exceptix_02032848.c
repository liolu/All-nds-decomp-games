/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 _ExitProcess[];
extern u8 func_02031e0c[];
extern u8 func_02031e44[];
extern u8 func_02031e58[];
extern u8 func_02031e74[];
extern u8 func_02031e88[];
extern u8 func_02031e9c[];
extern u8 func_02031eb8[];
extern u8 func_02031ec4[];
extern u8 func_02031ed0[];
extern u8 func_02031ee8[];
extern u8 func_0203212c[];
extern u8 func_020321ec[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_02032848[39] = {
    (u32) &func_02031e0c, 0x00000035, 0x00200300, (u32) &func_02031e44, 0x00000015, 0x00100100,
    (u32) &func_02031e58, 0x0000001D, 0x00100100, (u32) &func_02031e74, 0x00000015, 0x00100100,
    (u32) &func_02031e88, 0x00000015, 0x00100100, (u32) &func_02031e9c, 0x0000001D, 0x00100100,
    (u32) &func_02031eb8, 0x0000000D, 0x00000000, (u32) &func_02031ec4, 0x0000000D, 0x00000000,
    (u32) &func_02031ed0, 0x00000019, 0x00100000, (u32) &func_02031ee8, 0x00000019, 0x00100000,
    (u32) &func_0203212c, 0x000000A1, 0x00200700, (u32) &func_020321ec, 0x00000031, 0x00200100,
    (u32) &_ExitProcess,  0x0000000D, 0x00000000};
