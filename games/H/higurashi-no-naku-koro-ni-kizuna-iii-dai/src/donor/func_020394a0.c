/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212dd68 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0212D7BC.c (license: none), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef signed int s32;
typedef unsigned int u32;
extern void func_02039420(void *);
extern void func_02037914(void);
extern void func_0200467c(s32);
extern void func_020394a0(void *);
extern s32 data_021099fc[];
void func_02039420(void *arg0);
void func_020394a0(void *arg0) {
    s8 *r6 = (s8 *) arg0;
    func_02039420(r6);
    for (;;) {
        if (r6[1] == 1 && *(u32 *) (r6 + 0x28) == 0) {
            break;
        }
        func_02037914();
        if (data_021099fc[0] != 0) {
            func_0200467c(1);
        }
    }
}
