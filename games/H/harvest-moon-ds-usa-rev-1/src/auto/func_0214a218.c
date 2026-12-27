/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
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
extern u8 data_022cc400[];
extern C data_022cbdc0;
extern u32 data_022cc3e0;
extern u8 data_022c9d98[];
void func_0214966c(void);
s32 func_02143e7c(void);
void func_02142e64(void *);
void func_02143e90(s32);
void func_021442d0(u32);
s32 func_02149eec(void *);
void func_0214a378(void);
void func_0214940c(void *);
void func_0214a180(void *);
void func_0214a218(u32 dma, s32 src, s32 dst, s32 len, void (*cb)(void *), void *arg, s32 async) {
    u8 *x = data_022cc400;
    C *c  = &data_022cbdc0;
    s32 irq;
    func_0214966c();
    irq = func_02143e7c();
    while (c->flag & 4) {
        func_02142e64(c->q);
    }
    c->flag |= 4;
    c->cb  = cb;
    c->arg = arg;
    func_02143e90(irq);
    c->dma = dma;
    c->dst = dst;
    c->src = src + data_022cc3e0;
    c->len = len;
    if (dma <= 3) {
        func_021442d0(dma);
    }
    if (func_02149eec(x) != 0) {
        if (async != 0) {
            return;
        }
        func_0214a378();
    } else if (async != 0) {
        func_0214940c(func_0214a180);
    } else {
        c->task = *(void **) (data_022c9d98 + 4);
        func_0214a180(c);
    }
}
