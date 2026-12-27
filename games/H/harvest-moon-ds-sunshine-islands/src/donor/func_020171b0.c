/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02140678 from harvest-moon-ds/src/auto/func_02140678.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_02017dbc(void);
extern void func_02017dd0(int state);
extern void func_02016e08(void *queue);
extern void func_02016e58(void *queue);
extern long long func_02025b34(int a, int b);
int func_020171b0(char *q, void **out, int flags) {
    int enabled = func_02017dbc();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_02017dd0(enabled);
            return 0;
        }
        func_02016e08(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_02025b34(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_02016e58(q);
    func_02017dd0(enabled);
    return 1;
}
