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
extern u8 data_0217c3b0[];
void *func_020c8b28(u32);
void func_020c8b40(void *);
void func_020011f4(void *);
void func_0214173c(u32, void *, s32);
void func_02140988(void *, s32);
}
struct Buf {
    void *vt;
    u32 n;
    void *p;
    inline Buf(u32 size) {
        vt        = data_0217c3b0;
        n         = size >> 2;
        Buf *self = this;
        p         = 0;
        self->p   = func_020c8b28(size & ~3);
    }
    inline ~Buf() {
        vt = data_0217c3b0;
        if (((V *) this)->v9() == 0) {
            func_020c8b40(p);
            n = 0;
        }
        func_020011f4(this);
    }
};
static inline u32 spread(u32 c) {
    return (c << 28) | (c << 24) | (c << 20) | (c << 16) | (c << 12) | (c << 8) | (c << 4) | c;
}
extern "C" {
void func_02024370(void (*fn)(void *, s32, s32), s32 a1, s32 a2, s32 a3) {
    Buf b(a2 << 5);
    s32 size = ((V *) &b)->v6() << 2;
    void *q  = ((V *) &b)->v7(0);
    func_0214173c(spread(a3 & 0xF), q, size);
    size = ((V *) &b)->v6() << 2;
    func_02140988(((V *) &b)->v7(0), size);
    size = ((V *) &b)->v6() << 2;
    fn(((V *) &b)->v7(0), a1 << 5, size);
}
}
