/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
struct V {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
    virtual void *v7(s32);
    virtual void d8();
    virtual s32 v9();
};
extern "C" {
extern u8 data_02169710[];
void *func_020b1de0(u32);
void func_020b1df8(void *);
void func_02001234(void *);
void func_0212d974(u32, void *, s32);
void func_0212cb88(void *, s32);
}
struct Buf {
    void *vt;
    u32 n;
    void *p;
    inline Buf(u32 size) {
        vt        = data_02169710;
        n         = size >> 2;
        Buf *self = this;
        p         = 0;
        self->p   = func_020b1de0(size & ~3);
    }
    inline ~Buf() {
        vt = data_02169710;
        if (((V *) this)->v9() == 0) {
            func_020b1df8(p);
            n = 0;
        }
        func_02001234(this);
    }
};
static inline u32 spread(u32 c) {
    return (c << 28) | (c << 24) | (c << 20) | (c << 16) | (c << 12) | (c << 8) | (c << 4) | c;
}
extern "C" {
void func_0201e998(void (*fn)(void *, s32, s32), s32 a1, s32 a2, s32 a3) {
    Buf b(a2 << 5);
    s32 size = ((V *) &b)->v6() << 2;
    void *q  = ((V *) &b)->v7(0);
    func_0212d974(spread(a3 & 0xF), q, size);
    size = ((V *) &b)->v6() << 2;
    func_0212cb88(((V *) &b)->v7(0), size);
    size = ((V *) &b)->v6() << 2;
    fn(((V *) &b)->v7(0), a1 << 5, size);
}
}
