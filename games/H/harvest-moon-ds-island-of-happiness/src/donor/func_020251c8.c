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
extern u8 data_020ebcc0[];
extern C data_020eb680;
extern u32 data_020ebca0;
extern u8 data_020e9504[];
extern void func_02024374(void);
extern s32 func_0201c04c(void);
extern void func_0201a960(void *);
extern void func_0201c060(s32);
extern void func_0201c7d4(u32);
extern s32 func_02024e58(void *);
extern void func_02025324(void);
extern void func_02024108(void *);
extern void func_02025130(void *);
void func_020251c8(u32 dma, s32 src, s32 dst, s32 len, void (*cb)(void *), void *arg, s32 async) {
    u8 *x = data_020ebcc0;
    C *c  = &data_020eb680;
    s32 irq;
    func_02024374();
    irq = func_0201c04c();
    while (c->flag & 4) {
        func_0201a960(c->q);
    }
    c->flag |= 4;
    c->cb  = cb;
    c->arg = arg;
    func_0201c060(irq);
    c->dma = dma;
    c->dst = dst;
    c->src = src + data_020ebca0;
    c->len = len;
    if (dma <= 3) {
        func_0201c7d4(dma);
    }
    if (func_02024e58(x) != 0) {
        if (async != 0) {
            return;
        }
        func_02025324();
    } else if (async != 0) {
        func_02024108(func_02025130);
    } else {
        c->task = *(void **) (data_020e9504 + 4);
        func_02025130(c);
    }
}
