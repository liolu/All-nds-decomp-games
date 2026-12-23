/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_SendMessage from blue-dragon-awakened-shadow/src/auto/OS_SendMessage.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
extern void func_02003524(void *queue);
extern void func_02003574(void *queue);
extern long long func_02019920(int a, int b);
int func_020039e8(char *q, void *msg, int flags) {
    int enabled = _Z20DisableIRQInterruptsv();
    while (*(int *) (q + 0x14) <= *(int *) (q + 0x1c)) {
        if ((flags & 1) == 0) {
            _Z20SetIRQInterruptStatei(enabled);
            return 0;
        }
        func_02003524(q);
    }
    (*(void ***) (q + 0x10))[(int) (func_02019920(*(int *) (q + 0x18) + *(int *) (q + 0x1c), *(int *) (q + 0x14)) >> 32)] =
        msg;
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) + 1;
    func_02003574(q + 8);
    _Z20SetIRQInterruptStatei(enabled);
    return 1;
}
