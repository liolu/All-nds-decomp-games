/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0214123c from harvest-moon-ds/src/auto/func_0214123c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern void func_020297e0(void);
extern u32 data_020602c0;
extern u16 data_020602c4[9];
#pragma thumb off
void func_020297e0(void) {
    s32 i;

    data_020602c0 = 0x0000;

    for (i = 0; i < 9; i++) {
        data_020602c4[i] = 0;
    }
}
