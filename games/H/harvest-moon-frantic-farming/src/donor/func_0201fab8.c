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
extern u8 data_020faba0[];
extern C data_020fa560;
extern u32 data_020fab80;
extern u8 data_02101040[];
extern void func_0201ec44(void);
extern s32 func_0202cc6c(void);
extern void func_0202bb28(void *);
extern void func_0202cc80(s32);
extern void func_0202a8cc(u32);
extern s32 func_0201f748(void *);
extern void func_0201fc14(void);
extern void func_0201e9d8(void *);
extern void func_0201fa20(void *);
void func_0201fab8(u32 dma, s32 src, s32 dst, s32 len, void (*cb)(void *), void *arg, s32 async) {
    u8 *x = data_020faba0;
    C *c  = &data_020fa560;
    s32 irq;
    func_0201ec44();
    irq = func_0202cc6c();
    while (c->flag & 4) {
        func_0202bb28(c->q);
    }
    c->flag |= 4;
    c->cb  = cb;
    c->arg = arg;
    func_0202cc80(irq);
    c->dma = dma;
    c->dst = dst;
    c->src = src + data_020fab80;
    c->len = len;
    if (dma <= 3) {
        func_0202a8cc(dma);
    }
    if (func_0201f748(x) != 0) {
        if (async != 0) {
            return;
        }
        func_0201fc14();
    } else if (async != 0) {
        func_0201e9d8(func_0201fa20);
    } else {
        c->task = *(void **) (data_02101040 + 4);
        func_0201fa20(c);
    }
}
