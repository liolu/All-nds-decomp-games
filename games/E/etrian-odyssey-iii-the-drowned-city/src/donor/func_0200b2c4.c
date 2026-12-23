/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200aa0c from z148-crazy-machines/src/donor/func_0200aa0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
typedef volatile u16 vu16;
typedef int BOOL;
extern volatile BOOL data_020ef928;
extern u32 data_020e22b0;
extern u32 func_020052f0(void);
extern u32 func_020052e4(void);
extern void func_0200776c(void);
void func_0200b2c4(void) {
    volatile BOOL *busy = &data_020ef928;

    while (*busy) {
        if (((data_020e22b0 & 2) && func_020052f0() == 0x12) || ((data_020e22b0 & 4) && func_020052e4() == 0x80) ||
            ((data_020e22b0 & 8) && (*(vu16 *) 0x04000208) == 0)) {
            func_0200776c();
        }
    }
}
