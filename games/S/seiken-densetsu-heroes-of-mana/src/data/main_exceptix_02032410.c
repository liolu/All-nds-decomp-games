/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __StringWrite[];
extern u8 __exit[];
extern u8 __pformatter[];
extern u8 __sformatter[];
extern u8 abort[];
extern u8 data_020322ec[];
extern u8 data_020322f4[];
extern u8 double2hex[];
extern u8 exit[];
extern u8 float2str[];
extern u8 func_020234e0[];
extern u8 func_020234f8[];
extern u8 func_0202350c[];
extern u8 func_02023580[];
extern u8 func_020235f0[];
extern u8 func_02023678[];
extern u8 func_02023928[];
extern u8 func_02023a10[];
extern u8 func_02023a94[];
extern u8 func_02023b1c[];
extern u8 func_02024538[];
extern u8 func_02025da0[];
extern u8 func_02025e10[];
extern u8 func_02025f28[];
extern u8 func_02025fb8[];
extern u8 func_020272f8[];
extern u8 func_02027374[];
extern u8 long2str[];
extern u8 memset[];
extern u8 nan[];
extern u8 snprintf[];
extern u8 sscanf[];
extern u8 wctomb[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_02032410[93] = {(u32) &abort,         0x00000025, 0x00100000,
                                           (u32) &exit,          0x0000004D, 0x00100100,
                                           (u32) &__exit,        0x00000129, 0x00200300,
                                           (u32) &nan,           0x00000019, 0x00000000,
                                           (u32) &func_020234e0, 0x00000019, 0x00100000,
                                           (u32) &func_020234f8, 0x00000015, 0x00100000,
                                           (u32) &func_0202350c, 0x00000069, 0x00403F00,
                                           (u32) &func_02023580, 0x0000003D, 0x00200100,
                                           (u32) &func_020235f0, 0x00000089, 0x00200300,
                                           (u32) &func_02023678, 0x000002B1, 0x0060FF00,
                                           (u32) &func_02023928, 0x000000E9, 0x00100100,
                                           (u32) &func_02023a10, 0x0000001D, 0x00100000,
                                           (u32) &wctomb,        0x0000001D, 0x00100000,
                                           (u32) &func_02023a94, 0x00000089, 0x00301F00,
                                           (u32) &func_02023b1c, 0x00000079, 0x00403F00,
                                           (u32) &memset,        0x00000015, 0x00100100,
                                           (u32) &long2str,      0x0000024D, 0x0090FF20,
                                           (u32) &func_02024538, 0x000002E1, 0x00A0FF20,
                                           (u32) &double2hex,    0x000004DD, 0x00F07F20,
                                           (u32) &float2str,     0x00000765, 0x00C0FF20,
                                           (u32) &__pformatter,  0x00000824, (u32) &data_020322ec,
                                           (u32) &func_02025da0, 0x0000002D, 0x00200300,
                                           (u32) &__StringWrite, 0x00000045, 0x00200300,
                                           (u32) &func_02025e10, 0x00000119, 0x00300120,
                                           (u32) &func_02025f28, 0x00000069, 0x00300300,
                                           (u32) &snprintf,      0x00000029, 0x00300020,
                                           (u32) &func_02025fb8, 0x0000002D, 0x00300020,
                                           (u32) &__sformatter,  0x00000D54, (u32) &data_020322f4,
                                           (u32) &func_020272f8, 0x00000055, 0x00200000,
                                           (u32) &sscanf,        0x00000029, 0x00300020,
                                           (u32) &func_02027374, 0x00000131, 0x00200300};
