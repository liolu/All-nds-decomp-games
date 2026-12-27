/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02140678 from harvest-moon-ds/src/auto/func_02140678.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_02043588(void);
extern void func_0204359c(int state);
extern void func_0204242c(void *queue);
extern void func_0204247c(void *queue);
extern long long func_02056934(int a, int b);
int func_02042898(char *q, void **out, int flags) {
    int enabled = func_02043588();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_0204359c(enabled);
            return 0;
        }
        func_0204242c(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_02056934(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_0204247c(q);
    func_0204359c(enabled);
    return 1;
}
