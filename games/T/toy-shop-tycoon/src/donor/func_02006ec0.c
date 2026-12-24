/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_Terminate from blue-dragon-awakened-shadow/src/auto/OS_Terminate.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
extern u32 _Z20DisableIRQInterruptsv(void);
extern void func_02006ec0(void);
extern void func_02006ed0(void);
void func_02006ec0(void) {
    while (1) {
        _Z20DisableIRQInterruptsv();
        func_02006ed0();
    }
}
extern void func_02006ed0(void);
