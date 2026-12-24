/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02007e30 from atama-de-do-kotencotenco/src/donor/func_02007e30.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern void func_02006e04(void);
extern u32 data_02081df4;
extern u16 data_02081df8[9];
#pragma thumb off
void func_02006e04(void) {
    s32 i;

    data_02081df4 = 0x0000;

    for (i = 0; i < 9; i++) {
        data_02081df8[i] = 0;
    }
}
