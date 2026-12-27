/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212c878 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/func_0212c878.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
extern int func_0212d350(void);
extern void func_0212d364(int state);
extern void func_0212c4e8(void *queue);
extern void func_0212c538(void *queue);
extern long long func_02139ddc(int a, int b);
int func_0212c878(char *q, void **out, int flags) {
    int enabled = func_0212d350();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_0212d364(enabled);
            return 0;
        }
        func_0212c4e8(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_02139ddc(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_0212c538(q);
    func_0212d364(enabled);
    return 1;
}
