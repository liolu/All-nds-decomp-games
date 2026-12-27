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
extern u8 data_022d2f80[];
extern C data_022d2940;
extern u32 data_022d2f60;
extern u8 data_022d090c[];
void func_02132d10(void);
s32 func_0212d350(void);
void func_0212c4e8(void *);
void func_0212d364(s32);
void func_0212d7b0(u32);
s32 func_021336c4(void *);
void func_02133b64(void);
void func_02132ab0(void *);
void func_0213396c(void *);
void func_02133a04(u32 dma, s32 src, s32 dst, s32 len, void (*cb)(void *), void *arg, s32 async) {
    u8 *x = data_022d2f80;
    C *c  = &data_022d2940;
    s32 irq;
    func_02132d10();
    irq = func_0212d350();
    while (c->flag & 4) {
        func_0212c4e8(c->q);
    }
    c->flag |= 4;
    c->cb  = cb;
    c->arg = arg;
    func_0212d364(irq);
    c->dma = dma;
    c->dst = dst;
    c->src = src + data_022d2f60;
    c->len = len;
    if (dma <= 3) {
        func_0212d7b0(dma);
    }
    if (func_021336c4(x) != 0) {
        if (async != 0) {
            return;
        }
        func_02133b64();
    } else if (async != 0) {
        func_02132ab0(func_0213396c);
    } else {
        c->task = *(void **) (data_022d090c + 4);
        func_0213396c(c);
    }
}
