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
extern s32 data_02174998, data_021749a8, data_02174b4c, data_02174b70, data_02174c1c;
extern void func_02006a50(void *, s32, s32);
extern void func_02006ab4(void *);
extern void func_02022824(void *, s32, void *);
}
struct L {
    void *vt;
    s32 a, b;
    s32 pad[8];
    inline L() :
        vt(&data_021749a8),
        a(-1),
        b(3) {}
};
struct Base {
    void *vt;
    s32 a, b;
    inline Base() :
        vt(&data_02174998),
        a(-1),
        b(-1) {}
};
struct B1 {
    void *vt;
    s32 a, b;
    inline B1() {
        func_02006a50(this, 0x20, 0x18);
        vt = &data_02174c1c;
    }
};
struct B2 {
    void *vt;
    inline B2() {
        func_02006ab4(this);
    }
};
struct M : B1, B2 {
    inline M() {
        B1::vt = &data_02174b4c;
        B2::vt = &data_02174b70;
    }
};
struct S {
    Base base;
    M m;
    u8 pad[0x1D94 - 0x1C];
    u8 f1d94;
};
extern "C" void *func_0202258c(S *s) {
    s32 n;
    s16 *p;
    s->base.vt = &data_02174998;
    s->base.a  = -1;
    s->base.b  = -1;
    B1 *b1     = (B1 *) ((s8 *) s + 0xC);
    func_02006a50(b1, 0x20, 0x18);
    b1->vt = &data_02174c1c;
    func_02006ab4((s8 *) s + 0x18);
    b1->vt                       = &data_02174b4c;
    *(void **) ((s8 *) s + 0x18) = &data_02174b70;
    s->f1d94                     = 0;
    n                            = ((V *) ((s8 *) s + 0x18))->v6();
    p                            = ((V *) ((s8 *) s + 0x18))->v2();
    while (n != 0) {
        *p++ = 0;
        n--;
    }
    L l;
    func_02022824(s, 0, &l);
    return s;
}
