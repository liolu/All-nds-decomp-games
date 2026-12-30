/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02007e30 from atama-de-do-kotencotenco/src/donor/func_02007e30.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern void func_020c30f8(void);
extern u32 data_021fa3bc;
extern u16 data_021fa3c0[9];
#pragma thumb off
void func_020c30f8(void) {
    s32 i;

    data_021fa3bc = 0x0000;

    for (i = 0; i < 9; i++) {
        data_021fa3c0[i] = 0;
    }
}
