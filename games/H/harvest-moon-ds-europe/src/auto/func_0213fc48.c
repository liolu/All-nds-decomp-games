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
extern u8 data_022c1800[];
extern C data_022c11c0;
extern u32 data_022c17e0;
extern u8 data_022bf198[];
void func_0213f09c(void);
s32 func_02139834(void);
void func_0213881c(void *);
void func_02139848(s32);
void func_02139d00(u32);
s32 func_0213f91c(void *);
void func_0213fda8(void);
void func_0213ee3c(void *);
void func_0213fbb0(void *);
void func_0213fc48(u32 dma, s32 src, s32 dst, s32 len, void (*cb)(void *), void *arg, s32 async) {
    u8 *x = data_022c1800;
    C *c  = &data_022c11c0;
    s32 irq;
    func_0213f09c();
    irq = func_02139834();
    while (c->flag & 4) {
        func_0213881c(c->q);
    }
    c->flag |= 4;
    c->cb  = cb;
    c->arg = arg;
    func_02139848(irq);
    c->dma = dma;
    c->dst = dst;
    c->src = src + data_022c17e0;
    c->len = len;
    if (dma <= 3) {
        func_02139d00(dma);
    }
    if (func_0213f91c(x) != 0) {
        if (async != 0) {
            return;
        }
        func_0213fda8();
    } else if (async != 0) {
        func_0213ee3c(func_0213fbb0);
    } else {
        c->task = *(void **) (data_022bf198 + 4);
        func_0213fbb0(c);
    }
}
