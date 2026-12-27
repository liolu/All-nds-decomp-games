/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02140678 from harvest-moon-ds/src/auto/func_02140678.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_0201c04c(void);
extern void func_0201c060(int state);
extern void func_0201a960(void *queue);
extern void func_0201a9b0(void *queue);
extern long long func_0203896c(int a, int b);
int func_0201af4c(char *q, void **out, int flags) {
    int enabled = func_0201c04c();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_0201c060(enabled);
            return 0;
        }
        func_0201a960(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_0203896c(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_0201a9b0(q);
    func_0201c060(enabled);
    return 1;
}
