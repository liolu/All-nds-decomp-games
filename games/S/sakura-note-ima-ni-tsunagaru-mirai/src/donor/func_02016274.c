/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
/* func_02146d50 from harvest-moon-ds/src/auto/func_02146d50.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef struct {
    s32 *cmd;
    u8 p0[0x1C - 4];
    s32 src;
    s32 dst;
    s32 len;
    s32 pad;
    s32 f2c;
    s32 f30;
    s32 f34;
    void (*cb)(void *);
    s32 cbarg;
    u8 p1[0x104 - 0x40];
    s32 prio;
    s32 pad2;
    u8 q[8];
    s32 flags;
} C;
typedef struct {
    s32 x;
    s32 prio;
} P;
extern C data_020a8040;
extern P data_020a5ef4;
extern char _SDK_NintendoBackup[];
extern void func_02000b98(void *);
extern s32 func_0200e9a4(void);
extern void func_0200d720(void *);
extern void func_0200e9b8(s32);
extern void func_02015980(void (*)(C *));
extern void func_02016084(C *);
s32 func_02016274(s32 a, s32 b, s32 c, void (*cb)(void *), s32 cbarg, s32 async, s32 d, s32 e, s32 f) {
    C *p = &data_020a8040;
    s32 irq;
    func_02000b98(_SDK_NintendoBackup);
    irq = func_0200e9a4();
    while (p->flags & 4) {
        func_0200d720(p->q);
    }
    p->flags |= 4;
    p->cb    = cb;
    p->cbarg = cbarg;
    func_0200e9b8(irq);
    p->src = a;
    p->dst = b;
    p->len = c;
    p->f2c = d;
    p->f30 = e;
    p->f34 = f;
    if (async) {
        func_02015980(func_02016084);
        return 1;
    } else {
        data_020a8040.prio = data_020a5ef4.prio;
        func_02016084(p);
        return *p->cmd == 0;
    }
}
