/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
extern int func_020517d0(void);

extern void func_020517e4(int state);

extern void func_02050290(void *queue);

extern void func_020502e0(void *queue);

extern long long func_02062ee4(int a, int b);

/* func_02050760 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/func_02050760.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
int func_02050760(char *q, void **out, int flags) {
    int enabled = func_020517d0();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_020517e4(enabled);
            return 0;
        }
        func_02050290(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_02062ee4(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_020502e0(q);
    func_020517e4(enabled);
    return 1;
}
