/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_SendMessage from blue-dragon-awakened-shadow/src/auto/OS_SendMessage.c (same code in another game of this workspace), reused by tools/donor_match.py */
extern int func_0200e9a4(void);
extern void func_0200e9b8(int state);
extern void func_0200d720(void *queue);
extern void func_0200d770(void *queue);
extern long long _s32_div_f(int a, int b);
int func_0200daf0(char *q, void *msg, int flags) {
    int enabled = func_0200e9a4();
    while (*(int *) (q + 0x14) <= *(int *) (q + 0x1c)) {
        if ((flags & 1) == 0) {
            func_0200e9b8(enabled);
            return 0;
        }
        func_0200d720(q);
    }
    (*(void ***) (q + 0x10))[(int) (_s32_div_f(*(int *) (q + 0x18) + *(int *) (q + 0x1c), *(int *) (q + 0x14)) >> 32)] = msg;
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) + 1;
    func_0200d770(q + 8);
    func_0200e9b8(enabled);
    return 1;
}
