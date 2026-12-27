/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021433d0 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/func_021433d0.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
extern int func_02143e7c(void);
extern void func_02143e90(int state);
extern void func_02142e64(void *queue);
extern void func_02142eb4(void *queue);
extern long long func_021502d4(int a, int b);
int func_021433d0(char *q, void **out, int flags) {
    int enabled = func_02143e7c();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_02143e90(enabled);
            return 0;
        }
        func_02142e64(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_021502d4(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_02142eb4(q);
    func_02143e90(enabled);
    return 1;
}
