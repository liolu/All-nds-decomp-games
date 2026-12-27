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
extern s32 func_020c95ac(void *, s32, void *);
extern void func_02006978(void *, s32, s32);
extern void func_0201f678(void *);
extern void func_0200e490(void *, void *, s32, s32);
extern void func_020052d0(void *);
extern void func_020052d4(void *);
extern u8 data_0217f668[], data_02182550[], data_02182574[];
struct Base {
    void *vt;
    s32 a, b;
    Base(s32 w, s32 h) {
        func_02006978(this, w, h);
        vt = data_0217f668;
    }
    ~Base() {
        func_020052d4(this);
    }
};
struct Grid {
    void *vt;
    s32 w;
    u32 p;
    Grid() {
        func_0201f678(this);
    }
    ~Grid() {
        func_020052d0(this);
    }
};
struct Surf : Base {
    Grid g;
    Surf() :
        Base(2, 2) {
        vt            = data_02182550;
        *(void **) &g = data_02182574;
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
    return func_020c95ac(p, pt, &r);
}
s32 func_02022e90(u8 *o, s32 pt) {
    s32 n = *(s32 *) (o + 0x16E0) * 2 + *(s32 *) (o + 0x16E8) * 0x3C;
    if (hit(o + 0x14 + (n << 5), pt)) {
        Surf s;
        for (s32 i = 0; (u32) i < 4; i++) {
            u16 t                = (i + (n + 0x14C)) & 0x3FF;
            *((M *) &s.g)->at(i) = t;
        }
        func_0200e490((u8 *) *(void **) (o + 8) + 0xC, &s, *(s32 *) (o + 0x16E0) + 1, *(s32 *) (o + 0x16E4) + 1);
        *(s32 *) (o + 0x16E0) += 2;
        *(s32 *) (o + 0x16DC) += 2;
        return 1;
    }
    return 0;
}
}
