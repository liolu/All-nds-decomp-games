/* compiler: 2.0/sp1p5 -O2,p */
/* func_021474c0 from harvest-moon-ds/src/auto/func_021474c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u8 p0[0x1c];
    u32 src;
    s32 dst;
    s32 len;
    u32 dma;
    u8 p1[0xc];
    void (*cb)(void *);
    void *arg;
    u8 p2[0xc4];
    void *task;
    u8 p3[4];
    u8 q[8];
    volatile u32 flag;
} C;
extern u8 data_022738a0[];
extern C data_02273260;
extern u32 data_02273880;
extern u8 data_02279d24[];
extern void func_020b79dc(void);
extern s32 func_020c6aa8(void);
extern void func_020c53b4(void *);
extern void func_020c6abc(s32);
extern void func_020c3d94(u32);
extern s32 func_020b84fc(void *);
extern void func_020b89c8(void);
extern void func_020b7770(void *);
extern void func_020b87d4(void *);
void func_020b886c(u32 dma, s32 src, s32 dst, s32 len, void (*cb)(void *), void *arg, s32 async) {
    u8 *x = data_022738a0;
    C *c  = &data_02273260;
    s32 irq;
    func_020b79dc();
    irq = func_020c6aa8();
    while (c->flag & 4) {
        func_020c53b4(c->q);
    }
    c->flag |= 4;
    c->cb  = cb;
    c->arg = arg;
    func_020c6abc(irq);
    c->dma = dma;
    c->dst = dst;
    c->src = src + data_02273880;
    c->len = len;
    if (dma <= 3) {
        func_020c3d94(dma);
    }
    if (func_020b84fc(x) != 0) {
        if (async != 0) {
            return;
        }
        func_020b89c8();
    } else if (async != 0) {
        func_020b7770(func_020b87d4);
    } else {
        c->task = *(void **) (data_02279d24 + 4);
        func_020b87d4(c);
    }
}
