/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02138ea4 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02138E00.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern char data_020e5c5c[];
extern char data_020e5c8c[];
extern void func_02046a14(const char *);
extern void *func_020472f0(void *, s32);
extern void *func_02047254(void *, s32);
extern void func_02043588(void *);
void func_020471c4(u8 *arg0) {
    s32 i;
    void *p;
    if (*(u32 *) (arg0 + 0x58) == 0) {
        func_02046a14(data_020e5c5c);
        return;
    }
    if (*(u32 *) (arg0 + 0xa0) == 0) {
        func_02046a14(data_020e5c8c);
        return;
    }
    for (i = 0; i < *(s32 *) (arg0 + 0xa8); i++) {
        if (*(s32 *) (arg0 + 0x9c) == 1) {
            func_020472f0(arg0, i);
        } else {
            p = func_02047254(arg0, i);
        }
        func_02043588(p);
    }
}
void *func_02047254(void *arg0, s32 arg1);
void *func_020472f0(void *arg0, s32 arg1);
