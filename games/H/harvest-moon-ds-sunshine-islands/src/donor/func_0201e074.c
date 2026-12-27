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
extern u8 data_020d2720[];
extern C data_020d20e0;
extern u32 data_020d2700;
extern u8 data_020d0044[];
extern void func_0201d1e4(void);
extern s32 func_02017dbc(void);
extern void func_02016e08(void *);
extern void func_02017dd0(s32);
extern void func_020183d4(u32);
extern s32 func_0201dd04(void *);
extern void func_0201e1d0(void);
extern void func_0201cf78(void *);
extern void func_0201dfdc(void *);
void func_0201e074(u32 dma, s32 src, s32 dst, s32 len, void (*cb)(void *), void *arg, s32 async) {
    u8 *x = data_020d2720;
    C *c  = &data_020d20e0;
    s32 irq;
    func_0201d1e4();
    irq = func_02017dbc();
    while (c->flag & 4) {
        func_02016e08(c->q);
    }
    c->flag |= 4;
    c->cb  = cb;
    c->arg = arg;
    func_02017dd0(irq);
    c->dma = dma;
    c->dst = dst;
    c->src = src + data_020d2700;
    c->len = len;
    if (dma <= 3) {
        func_020183d4(dma);
    }
    if (func_0201dd04(x) != 0) {
        if (async != 0) {
            return;
        }
        func_0201e1d0();
    } else if (async != 0) {
        func_0201cf78(func_0201dfdc);
    } else {
        c->task = *(void **) (data_020d0044 + 4);
        func_0201dfdc(c);
    }
}
