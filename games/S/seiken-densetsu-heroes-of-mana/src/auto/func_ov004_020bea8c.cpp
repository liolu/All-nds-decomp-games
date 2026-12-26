/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() :
        v(0) {}
    Fx(s32 a) :
        v(a) {}
};

struct V {
    Fx x;
    Fx y;
    Fx z;
    V(s32 a, s32 b, s32 c) {
        x = a;
        y = b;
        z = c;
    }
    V(const V &o) :
        x(o.x),
        y(o.y),
        z(o.z) {}
};

struct Obj {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual V g12();
    virtual V g13();
    virtual V g14();
};

struct Inner;

struct PP {
    Inner *in;
};

struct Lst {
    u8 pad[4];
    s32 n;
    Obj **arr;
};

extern "C" {
s32 func_ov004_020beefc(Inner *);
s32 func_ov004_020bef04(Inner *);
V func_ov004_020bc200(void *);
V func_ov004_020bc270(void *);
V func_ov004_020bc2b0(void *);
V func_ov004_020bc320(void *);
V func_ov004_020bea8c(PP *pp, void *o1, Obj *o2, Lst *lst, V *v);
}

V func_ov004_020bea8c(PP *pp, void *o1, Obj *o2, Lst *lst, V *v) {
    switch (func_ov004_020beefc(pp->in)) {
        case 0:
            return o1 ? func_ov004_020bc200(o1) : V(0, 0, 0);
        case 1:
            return o1 ? func_ov004_020bc270(o1) : V(0, 0, 0);
        case 2:
            return o1 ? func_ov004_020bc2b0(o1) : V(0, 0, 0);
        case 3:
            return o1 ? func_ov004_020bc320(o1) : V(0, 0, 0);
        case 4:
            return o2 ? o2->g12() : V(0, 0, 0);
        case 10:
            return o2 ? o2->g13() : V(0, 0, 0);
        case 5:
            return o2 ? o2->g14() : V(0, 0, 0);
        case 6: {
            s32 n = lst->n;
            return func_ov004_020bef04(pp->in) < n ? lst->arr[func_ov004_020bef04(pp->in)]->g12() : V(0, 0, 0);
        }
        case 11: {
            s32 n = lst->n;
            return func_ov004_020bef04(pp->in) < n ? lst->arr[func_ov004_020bef04(pp->in)]->g13() : V(0, 0, 0);
        }
        case 7: {
            s32 n = lst->n;
            return func_ov004_020bef04(pp->in) < n ? lst->arr[func_ov004_020bef04(pp->in)]->g14() : V(0, 0, 0);
        }
        case 8:
            return V(0, 0, 0);
        case 9:
            return *v;
    }
    return V(0, 0, 0);
}
