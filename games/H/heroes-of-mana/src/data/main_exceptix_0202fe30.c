/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __StringWrite[];
extern u8 __exit[];
extern u8 __pformatter[];
extern u8 __sformatter[];
extern u8 abort[];
extern u8 data_0202fcf8[];
extern u8 data_0202fd00[];
extern u8 double2hex[];
extern u8 exit[];
extern u8 float2str[];
extern u8 func_02020c64[];
extern u8 func_02020c7c[];
extern u8 func_02020c90[];
extern u8 func_02020d04[];
extern u8 func_02020d74[];
extern u8 func_02020dfc[];
extern u8 func_020210ac[];
extern u8 func_02021194[];
extern u8 func_02021218[];
extern u8 func_020212a0[];
extern u8 func_02021cbc[];
extern u8 func_02023524[];
extern u8 func_02023594[];
extern u8 func_020236ac[];
extern u8 func_0202373c[];
extern u8 func_02024a7c[];
extern u8 func_02024af8[];
extern u8 long2str[];
extern u8 memset[];
extern u8 nan[];
extern u8 snprintf[];
extern u8 sscanf[];
extern u8 wctomb[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_0202fe30[93] = {(u32) &abort,         0x00000025, 0x00100000,
                                           (u32) &exit,          0x0000004D, 0x00100100,
                                           (u32) &__exit,        0x00000129, 0x00200300,
                                           (u32) &nan,           0x00000019, 0x00000000,
                                           (u32) &func_02020c64, 0x00000019, 0x00100000,
                                           (u32) &func_02020c7c, 0x00000015, 0x00100000,
                                           (u32) &func_02020c90, 0x00000069, 0x00403F00,
                                           (u32) &func_02020d04, 0x0000003D, 0x00200100,
                                           (u32) &func_02020d74, 0x00000089, 0x00200300,
                                           (u32) &func_02020dfc, 0x000002B1, 0x0060FF00,
                                           (u32) &func_020210ac, 0x000000E9, 0x00100100,
                                           (u32) &func_02021194, 0x0000001D, 0x00100000,
                                           (u32) &wctomb,        0x0000001D, 0x00100000,
                                           (u32) &func_02021218, 0x00000089, 0x00301F00,
                                           (u32) &func_020212a0, 0x00000079, 0x00403F00,
                                           (u32) &memset,        0x00000015, 0x00100100,
                                           (u32) &long2str,      0x0000024D, 0x0090FF20,
                                           (u32) &func_02021cbc, 0x000002E1, 0x00A0FF20,
                                           (u32) &double2hex,    0x000004DD, 0x00F07F20,
                                           (u32) &float2str,     0x00000765, 0x00C0FF20,
                                           (u32) &__pformatter,  0x00000824, (u32) &data_0202fcf8,
                                           (u32) &func_02023524, 0x0000002D, 0x00200300,
                                           (u32) &__StringWrite, 0x00000045, 0x00200300,
                                           (u32) &func_02023594, 0x00000119, 0x00300120,
                                           (u32) &func_020236ac, 0x00000069, 0x00300300,
                                           (u32) &snprintf,      0x00000029, 0x00300020,
                                           (u32) &func_0202373c, 0x0000002D, 0x00300020,
                                           (u32) &__sformatter,  0x00000D54, (u32) &data_0202fd00,
                                           (u32) &func_02024a7c, 0x00000055, 0x00200000,
                                           (u32) &sscanf,        0x00000029, 0x00300020,
                                           (u32) &func_02024af8, 0x00000131, 0x00200300};
