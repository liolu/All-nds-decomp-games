/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212db90 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0212D7BC.c (license: none), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef signed int s32;
extern void func_02039484(void *);
extern void func_020392d0(void *);
extern void func_02039268(void *);
extern void func_02037914(void);
extern void func_0200467c(s32);
extern s32 data_021099fc[];
void func_02039268(void *arg0);
void func_020392d0(void *arg0) {
    s8 *r6 = (s8 *) arg0;
    func_02039484(r6);
    func_02039268(r6);
    for (;;) {
        if (r6[0x4d] == 0 && r6[0x4a] == 0) {
            break;
        }
        func_02037914();
        if (data_021099fc[0] != 0) {
            func_0200467c(1);
        }
    }
}
void func_02039484(void *arg0);
