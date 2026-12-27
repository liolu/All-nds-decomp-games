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
extern u8 data_02079100[];
extern C data_02078ac0;
extern u32 data_020790e0;
extern u8 data_020769a0[];
extern void func_02048d34(void);
extern s32 func_02043588(void);
extern void func_0204242c(void *);
extern void func_0204359c(s32);
extern void func_02043c40(u32);
extern s32 func_0204976c(void *);
extern void func_02049c38(void);
extern void func_02048ac8(void *);
extern void func_02049a44(void *);
void func_02049adc(u32 dma, s32 src, s32 dst, s32 len, void (*cb)(void *), void *arg, s32 async) {
    u8 *x = data_02079100;
    C *c  = &data_02078ac0;
    s32 irq;
    func_02048d34();
    irq = func_02043588();
    while (c->flag & 4) {
        func_0204242c(c->q);
    }
    c->flag |= 4;
    c->cb  = cb;
    c->arg = arg;
    func_0204359c(irq);
    c->dma = dma;
    c->dst = dst;
    c->src = src + data_020790e0;
    c->len = len;
    if (dma <= 3) {
        func_02043c40(dma);
    }
    if (func_0204976c(x) != 0) {
        if (async != 0) {
            return;
        }
        func_02049c38();
    } else if (async != 0) {
        func_02048ac8(func_02049a44);
    } else {
        c->task = *(void **) (data_020769a0 + 4);
        func_02049a44(c);
    }
}
