/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ed62c[];
extern u8 data_020ed634[];
extern u8 data_020ed644[];
extern u8 data_020ed624[];
extern u8 data_020ed63c[];
extern u8 data_020ed65c[];
extern u8 data_020ed64c[];
extern u8 data_020ed66c[];
extern u8 data_020ed654[];
extern u8 data_020ed664[];
extern u8 data_020ed68c[];
extern u8 data_020ed674[];
extern u8 data_020ed6a4[];
extern u8 data_020ed67c[];
extern u8 data_020ed694[];
extern u8 data_020ed684[];
extern u8 data_020ed69c[];
extern u8 data_020ed6ac[];
extern u8 data_020ed6b4[];
extern u8 data_020ed6c4[];
extern u8 data_020ed6bc[];
extern u8 data_020ed6cc[];
extern u8 data_020ed6d4[];
extern u8 data_020ed6dc[];
extern u8 data_020ed714[];
extern u8 data_020ed6e4[];
extern u8 data_020ed6f0[];
extern u8 data_020ed6fc[];
extern u8 data_020ed708[];
extern u8 data_020ed720[];
extern u8 data_020ed72c[];
extern u8 data_020ed738[];
extern u8 data_020ed744[];
extern u8 data_020ed750[];
extern u8 data_020ed75c[];
extern u8 data_020ed768[];
extern u8 data_020ed774[];
extern u8 data_020ed780[];
extern u8 data_020ed78c[];
extern u8 data_020ed798[];
extern u8 data_020ed7a4[];
extern u8 data_020ed7b0[];
extern u8 data_020ed7bc[];
extern u8 data_020ed7c8[];
extern u8 data_020ed7d4[];
extern u8 data_020ed7e0[];
extern u8 data_020ed7ec[];
extern u8 data_020ed804[];
extern u8 data_020ed810[];
extern u8 data_020ed820[];
extern u8 data_020ed830[];
extern u8 data_020ed840[];
extern u8 data_020ed850[];
extern u8 data_020ed860[];
extern u8 data_020ed870[];
extern u8 data_020ed880[];
extern u8 data_020ed890[];
extern u8 data_020ed8b0[];
extern u8 data_020ed8c0[];
extern u8 data_020ed8d0[];
extern u8 data_020ed8e0[];
extern u8 data_020ed8f0[];
extern u8 data_020ed900[];
extern u8 func_02025578[];
extern u8 func_02025590[];
extern u8 func_020255b0[];
extern u8 func_0202560c[];
extern u8 func_02025614[];
extern u8 func_020256ec[];
extern u8 func_020256f0[];
extern u8 func_020256f8[];
extern u8 func_020256fc[];

u32 data_020ed918[9]   = {(u32) &func_02025578, (u32) &func_02025590, (u32) &func_020255b0,
                          (u32) &func_0202560c, (u32) &func_02025614, (u32) &func_020256ec,
                          (u32) &func_020256f0, (u32) &func_020256f8, (u32) &func_020256fc};
u32 data_020ed93c[126] = {
    (u32) &data_020ed644, 0x00000019, (u32) &data_020ed880, 0x0000001A, (u32) &data_020ed7c8, 0x0000001B,
    (u32) &data_020ed62c, 0x0000001C, (u32) &data_020ed654, 0x0000001D, (u32) &data_020ed6ac, 0x0000001E,
    (u32) &data_020ed634, 0x0000001F, (u32) &data_020ed69c, 0x00000020, (u32) &data_020ed664, 0x00000021,
    (u32) &data_020ed64c, 0x00000025, (u32) &data_020ed6e4, 0x00000022, (u32) &data_020ed7d4, 0x00000026,
    (u32) &data_020ed8e0, 0x00000027, (u32) &data_020ed8f0, 0x00000028, (u32) &data_020ed7e0, 0x00000029,
    (u32) &data_020ed7ec, 0x0000002A, (u32) &data_020ed850, 0x0000002B, (u32) &data_020ed6b4, 0x0000002C,
    (u32) &data_020ed6fc, 0x0000002D, (u32) &data_020ed72c, 0x0000002E, (u32) &data_020ed63c, 0x00000018,
    (u32) &data_020ed738, 0x00000023, (u32) &data_020ed774, 0x0000002F, (u32) &data_020ed870, 0x00000024,
    (u32) &data_020ed6bc, 0x00000030, (u32) &data_020ed708, 0x00000032, (u32) &data_020ed744, 0x00000033,
    (u32) &data_020ed78c, 0x00000034, (u32) &data_020ed68c, 0x00000035, (u32) &data_020ed694, 0x00000036,
    (u32) &data_020ed798, 0x00000037, (u32) &data_020ed6cc, 0x0000003A, (u32) &data_020ed900, 0x0000003B,
    (u32) &data_020ed7b0, 0x0000003C, (u32) &data_020ed8b0, 0x00000039, (u32) &data_020ed804, 0x0000003D,
    (u32) &data_020ed624, 0x0000003E, (u32) &data_020ed720, 0x00000038, (u32) &data_020ed75c, 0x0000003F,
    (u32) &data_020ed714, 0x00000040, (u32) &data_020ed6f0, 0x00000042, (u32) &data_020ed66c, 0x0000004B,
    (u32) &data_020ed768, 0x0000004A, (u32) &data_020ed6c4, 0x00000043, (u32) &data_020ed674, 0x00000044,
    (u32) &data_020ed6a4, 0x00000045, (u32) &data_020ed684, 0x00000046, (u32) &data_020ed67c, 0x00000047,
    (u32) &data_020ed890, 0x00000048, (u32) &data_020ed65c, 0x00000049, (u32) &data_020ed750, 0x0000004C,
    (u32) &data_020ed6d4, 0x0000004D, (u32) &data_020ed7bc, 0x0000004E, (u32) &data_020ed840, 0x0000004F,
    (u32) &data_020ed6dc, 0x00000050, (u32) &data_020ed8d0, 0x00000054, (u32) &data_020ed810, 0x00000055,
    (u32) &data_020ed860, 0x00000056, (u32) &data_020ed780, 0x00000057, (u32) &data_020ed820, 0x00000058,
    (u32) &data_020ed7a4, 0x00000059, (u32) &data_020ed830, 0x0000005A, (u32) &data_020ed8c0, 0x0000005B};
