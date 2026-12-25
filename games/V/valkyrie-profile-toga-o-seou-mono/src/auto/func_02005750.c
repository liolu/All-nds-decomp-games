/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02005750 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/func_02005750.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
extern int func_02006a40(void);
extern void func_02006a54(int state);
extern void func_020052d8(void *queue);
extern void func_02005328(void *queue);
extern long long _s32_div_f(int a, int b);
int func_02005750(char *q, void **out, int flags) {
    int enabled = func_02006a40();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_02006a54(enabled);
            return 0;
        }
        func_020052d8(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (_s32_div_f(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_02005328(q);
    func_02006a54(enabled);
    return 1;
}
