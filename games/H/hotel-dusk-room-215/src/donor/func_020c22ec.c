/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02006880 from atama-de-do-kotencotenco/src/donor/func_02006880.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern int func_020c306c(void);
extern void func_020c3080(int state);
extern void func_020c1ae0(void *queue);
extern void func_020c1a60(void *queue);
extern long long func_020d99cc(int a, int b);
int func_020c22ec(char *q, void **out, int flags) {
    int enabled = func_020c306c();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_020c3080(enabled);
            return 0;
        }
        func_020c1ae0(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_020d99cc(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_020c1a60(q);
    func_020c3080(enabled);
    return 1;
}
