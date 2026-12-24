/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_ReceiveMessage from blue-dragon-awakened-shadow/src/auto/OS_ReceiveMessage.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
extern void func_02005430(void *queue);
extern void func_02005480(void *queue);
extern long long _s32_div_f(int a, int b);
int func_020058a0(char *q, void **out, int flags) {
    int enabled = _Z20DisableIRQInterruptsv();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            _Z20SetIRQInterruptStatei(enabled);
            return 0;
        }
        func_02005430(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (_s32_div_f(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_02005480(q);
    _Z20SetIRQInterruptStatei(enabled);
    return 1;
}
