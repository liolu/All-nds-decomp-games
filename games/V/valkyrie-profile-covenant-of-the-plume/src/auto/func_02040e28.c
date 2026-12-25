/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02132c7c from https://github.com/persecom/radiant-historia-decomp src/auto/main_02132204.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
typedef unsigned int u32;
extern void func_02040e28();
extern u32 data_020b672c[3];
void func_02040e28(void *arg0, const char *arg1, s32 arg2) {
    if (data_020b672c[1] != 0) {
        ((void (*)(u32, const char *, s32)) data_020b672c[1])(data_020b672c[2], arg1, arg2);
    }
}
