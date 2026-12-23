/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0208c940 from myst/src/donor/func_0208c940.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
extern u32 func_0200b890(void);
extern void func_02005308(int param1);
extern u32 _Z20DisableIRQInterruptsv(void);
extern void func_02005b64(void);
extern void func_020055b8(void);
void func_0200b8dc(void) {
    while (func_0200b890() != 0) {
        func_02005308(0x51d23);
    }

    _Z20DisableIRQInterruptsv();
    func_02005b64();

    while (1) {
        func_020055b8();
    }
}
