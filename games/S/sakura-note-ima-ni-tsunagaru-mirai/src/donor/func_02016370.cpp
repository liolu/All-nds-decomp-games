/* compiler: 2.0/sp1p5  */
/* func_02146e4c from harvest-moon-ds/src/auto/func_02146e4c.cpp (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
struct Dev {
    s32 result;
    s32 p1, p2, p3, p4, p5;
};
struct W {
    Dev *cmd;
    u8 p4[0x38 - 4];
    void (*cb)(s32);
    s32 cbarg;
    u8 p40[0x104 - 0x40];
    s32 reg;
    u8 p108[0x10C - 0x108];
    u8 queue[8];
    s32 flags;
    u8 p118[8];
    u8 buf[0x100];
};
struct X {
    s32 a, b;
};
extern "C" {
extern W data_020a8040;
extern X data_020a5ef4;
extern u8 _SDK_NintendoBackup[];
extern void func_02000b98(void *);
extern void func_0200ecf4(void);
extern void func_02015bec(void);
extern s32 func_0200e9a4(void);
extern void func_0200e9b8(s32);
extern void func_0200d720(void *);
extern void func_0200d770(void *);
extern void func_0200d7d8(void *);
extern void func_02015d00(s32);
extern void func_02016c38(W *, s32, s32);
static inline void finish(W *w) {
    void (*cb)(s32) = w->cb;
    s32 arg         = w->cbarg;
    s32 irq         = func_0200e9a4();
    w->flags &= ~0x4C;
    func_0200d770(w->queue);
    if (w->flags & 0x10) {
        func_0200d7d8((u8 *) w + 0x44);
    }
    func_0200e9b8(irq);
    if (cb) {
        cb(arg);
    }
}
s32 func_02016370(s32 type) {
    W *w = &data_020a8040;
    func_02000b98(_SDK_NintendoBackup);
    if (type == 0) {
        func_0200ecf4();
    }
    func_02015bec();
    s32 irq = func_0200e9a4();
    while (w->flags & 4) {
        func_0200d720(w->queue);
    }
    w->flags |= 4;
    w->cb    = 0;
    w->cbarg = 0;
    func_0200e9b8(irq);
    func_02015d00(type);
    data_020a8040.reg = data_020a5ef4.b;
    func_02016c38(w, 2, 1);
    w->cmd->p3 = 0;
    w->cmd->p4 = (s32) w->buf;
    w->cmd->p5 = 1;
    func_02016c38(w, 6, 1);
    finish(w);
    return w->cmd->result == 0;
}
}
