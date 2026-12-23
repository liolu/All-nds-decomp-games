/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_IdleThreadProc from blue-dragon-awakened-shadow/src/auto/OSi_IdleThreadProc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 _Z20DisableIRQInterruptsv(void);
extern void func_020055b8(void);
extern void func_020055a8(void *arg);
void func_020055a8(void *arg) {
    _Z20DisableIRQInterruptsv();
    while (1) {
        func_020055b8();
    }
}
