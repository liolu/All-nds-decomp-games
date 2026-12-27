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
extern u8 data_0217f150[];
void *func_020ca158(u32);
void func_020ca170(void *);
void func_020011f4(void *);
void func_02144494(u32, void *, s32);
void func_021436e0(void *, s32);
}
struct Buf {
    void *vt;
    u32 n;
    void *p;
    inline Buf(u32 size) {
        vt        = data_0217f150;
        n         = size >> 2;
        Buf *self = this;
        p         = 0;
        self->p   = func_020ca158(size & ~3);
    }
    inline ~Buf() {
        vt = data_0217f150;
        if (((V *) this)->v9() == 0) {
            func_020ca170(p);
            n = 0;
        }
        func_020011f4(this);
    }
};
static inline u32 spread(u32 c) {
    return (c << 28) | (c << 24) | (c << 20) | (c << 16) | (c << 12) | (c << 8) | (c << 4) | c;
}
extern "C" {
void func_02024cc0(void (*fn)(void *, s32, s32), s32 a1, s32 a2, s32 a3) {
    Buf b(a2 << 5);
    s32 size = ((V *) &b)->v6() << 2;
    void *q  = ((V *) &b)->v7(0);
    func_02144494(spread(a3 & 0xF), q, size);
    size = ((V *) &b)->v6() << 2;
    func_021436e0(((V *) &b)->v7(0), size);
    size = ((V *) &b)->v6() << 2;
    fn(((V *) &b)->v7(0), a1 << 5, size);
}
}
