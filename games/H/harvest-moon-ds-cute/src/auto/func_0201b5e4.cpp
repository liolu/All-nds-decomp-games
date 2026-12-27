#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual s16 *v2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
};
extern "C" {
extern s32 data_02169a38, data_02169a48, data_02169bb0, data_02169bd4, data_02169c80;
extern void func_02006d90(void *, s32, s32);
extern void func_02006df4(void *);
extern void func_0201b87c(void *, s32, void *);
}
struct L {
    void *vt;
    s32 a, b;
    s32 pad[8];
    inline L() :
        vt(&data_02169a48),
        a(-1),
        b(3) {}
};
struct Base {
    void *vt;
    s32 a, b;
    inline Base() :
        vt(&data_02169a38),
        a(-1),
        b(-1) {}
};
struct B1 {
    void *vt;
    s32 a, b;
    inline B1() {
        func_02006d90(this, 0x20, 0x18);
        vt = &data_02169c80;
    }
};
struct B2 {
    void *vt;
    inline B2() {
        func_02006df4(this);
    }
};
struct M : B1, B2 {
    inline M() {
        B1::vt = &data_02169bb0;
        B2::vt = &data_02169bd4;
    }
};
struct S {
    Base base;
    M m;
    u8 pad[0x1D94 - 0x1C];
    u8 f1d94;
};
extern "C" void *func_0201b5e4(S *s) {
    s32 n;
    s16 *p;
    s->base.vt = &data_02169a38;
    s->base.a  = -1;
    s->base.b  = -1;
    B1 *b1     = (B1 *) ((s8 *) s + 0xC);
    func_02006d90(b1, 0x20, 0x18);
    b1->vt = &data_02169c80;
    func_02006df4((s8 *) s + 0x18);
    b1->vt                       = &data_02169bb0;
    *(void **) ((s8 *) s + 0x18) = &data_02169bd4;
    s->f1d94                     = 0;
    n                            = ((V *) ((s8 *) s + 0x18))->v6();
    p                            = ((V *) ((s8 *) s + 0x18))->v2();
    while (n != 0) {
        *p++ = 0;
        n--;
    }
    L l;
    func_0201b87c(s, 0, &l);
    return s;
}
