/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02132c7c from https://github.com/persecom/radiant-historia-decomp src/auto/main_02132204.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
typedef unsigned int u32;
extern void func_0203dd20();
extern u32 data_0210b2f0[3];
void func_0203dd20(void *arg0, const char *arg1, s32 arg2) {
    if (data_0210b2f0[1] != 0) {
        ((void (*)(u32, const char *, s32)) data_0210b2f0[1])(data_0210b2f0[2], arg1, arg2);
    }
}
