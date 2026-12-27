#include "m2c.h"
struct M {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual u16 *at(u32);
    s32 w;
};
extern "C" {
extern s32 func_020be404(void *, s32, void *);
extern void func_02006a50(void *, s32, s32);
extern void func_020244f8(void *);
extern void func_0200e698(void *, void *, s32, s32);
extern void func_02005388(void *);
extern void func_0200538c(void *);
extern u8 data_02174c1c[], data_02178f28[], data_02178f4c[];
struct Base {
    void *vt;
    s32 a, b;
    Base(s32 w, s32 h) {
        func_02006a50(this, w, h);
        vt = data_02174c1c;
    }
    ~Base() {
        func_0200538c(this);
    }
};
struct Grid {
    void *vt;
    s32 w;
    Grid() {
        func_020244f8(this);
    }
    ~Grid() {
        func_02005388(this);
    }
};
struct Surf : Base {
    Grid g;
    Surf() :
        Base(1, 2) {
        vt            = data_02178f28;
        *(void **) &g = data_02178f4c;
    }
};
struct R {
    s32 a, b, c, d;
};
static inline s32 hit(u8 *p, s32 pt) {
    R r;
    r.a = 1;
    r.b = 2;
    r.c = 3;
    r.d = 4;
    return func_020be404(p, pt, &r);
}
s32 func_02023c28(u8 *o, s32 pt) {
    s32 n = *(s32 *) (o + 0x16E0) * 2 + *(s32 *) (o + 0x16E8) * 0x3C;
    if (hit(o + 0x14 + (n << 5), pt)) {
        Surf s;
        for (s32 i = 0; (u32) i < 2; i++) {
            u16 t                = (i + (n + 0x14C)) & 0x3FF;
            *((M *) &s.g)->at(i) = t;
        }
        func_0200e698((u8 *) *(void **) (o + 8) + 0xC, &s, *(s32 *) (o + 0x16E0) + 1, *(s32 *) (o + 0x16E4) + 1);
        *(s32 *) (o + 0x16E0) += 1;
        *(s32 *) (o + 0x16DC) += 1;
        return 1;
    }
    return 0;
}
}
