/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02138d88 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/func_02138d88.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
extern int func_02139834(void);
extern void func_02139848(int state);
extern void func_0213881c(void *queue);
extern void func_0213886c(void *queue);
extern long long func_02145a34(int a, int b);
int func_02138d88(char *q, void **out, int flags) {
    int enabled = func_02139834();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_02139848(enabled);
            return 0;
        }
        func_0213881c(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_02145a34(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_0213886c(q);
    func_02139848(enabled);
    return 1;
}
