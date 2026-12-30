/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02003b68 from atama-de-do-kotencotenco/src/donor/func_02003b68.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_020bfadc();
extern void func_020c1a7c();
extern s32 data_021fcabc;
extern u32 data_021fcab8;
extern u32 data_021fcab4;
#pragma thumb off
void func_020c1a7c() {
    data_021fcabc = (s32) func_020bfadc();
    switch (data_021fcabc) {
        case 0:
            break;
        case 0x10:
            data_021fcab8 = 0x06880000;
            data_021fcab4 = 0x0;
            break;
        case 0x40:
            data_021fcab8 = 0x06894000;
            data_021fcab4 = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_021fcab8 = 0x06890000;
            data_021fcab4 = 0x0;
            break;
    }
}
