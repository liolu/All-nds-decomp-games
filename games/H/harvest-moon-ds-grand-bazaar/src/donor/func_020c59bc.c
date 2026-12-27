/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02140678 from harvest-moon-ds/src/auto/func_02140678.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_020c6aa8(void);
extern void func_020c6abc(int state);
extern void func_020c53b4(void *queue);
extern void func_020c5404(void *queue);
extern long long func_02009d90(int a, int b);
int func_020c59bc(char *q, void **out, int flags) {
    int enabled = func_020c6aa8();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_020c6abc(enabled);
            return 0;
        }
        func_020c53b4(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_02009d90(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_020c5404(q);
    func_020c6abc(enabled);
    return 1;
}
