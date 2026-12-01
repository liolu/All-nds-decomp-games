/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
extern int func_020517d0(void);

extern void func_020517e4(int state);

extern void func_02050290(void *queue);

extern void func_020502e0(void *queue);

extern long long func_02062ee4(int a, int b);

/* func_02050804 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/func_02050804.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
int func_02050804(char *q, void *msg, int flags) {
    int enabled = func_020517d0();
    void **slots;
    while (*(int *) (q + 0x14) <= *(int *) (q + 0x1c)) {
        if ((flags & 1) == 0) {
            func_020517e4(enabled);
            return 0;
        }
        func_02050290(q);
    }
    *(int *) (q + 0x18) = (int) (func_02062ee4(*(int *) (q + 0x18) + *(int *) (q + 0x14) - 1, *(int *) (q + 0x14)) >> 32);
    slots               = *(void ***) (q + 0x10);
    slots[*(int *) (q + 0x18)] = msg;
    *(int *) (q + 0x1c)        = *(int *) (q + 0x1c) + 1;
    func_020502e0(q + 8);
    func_020517e4(enabled);
    return 1;
}
