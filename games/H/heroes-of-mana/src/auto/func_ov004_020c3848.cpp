/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx;
extern "C" Fx func_ov004_020b94e0(const Fx &a, s32 b);

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }

    Fx operator+(Fx b) const {
        return Fx(v + b.v);
    }
    Fx operator/(s32 b) const {
        return func_ov004_020b94e0(*this, b);
    }
    s32 I() const {
        return v >> 16;
    }
};
struct V {
    Fx x;
    Fx y;
    Fx z;
    V() {}
    V(Fx a, Fx b, Fx c) :
        x(a),
        y(b),
        z(c) {}
    V(const V &o) :
        x(o.x),
        y(o.y),
        z(o.z) {}
    V operator+(V b) const {
        return V(x + b.x, y + b.y, z + b.z);
    }
};

struct M {
    Fx m[3][3];
};

struct Cam {
    virtual V f0();
    virtual V f4();
    virtual V f8();
    virtual void fc();
    virtual s32 f10();
    virtual void f14();
};

struct Prm {
    u8 p0[0x28];
    u8 b28;
    u8 p29[0x50 - 0x29];
    s32 c50;
    u8 p54[4];
    u8 b58;
    u8 b59;
    u8 b5a;
};

struct Obj {
    void *vt;
    Prm *p4;
    M m;
    V a;
    V b;
    Cam *cam;
    Fx speed;
    Fx t;
    V pos;
    V r1;
    V r2;
    s32 cnt;
};

extern "C" Fx func_ov004_020b91ec(Fx a, Fx b, Fx t);
extern "C" void func_ov004_020b98d8(V *out, M *m, V *v);

extern "C" void func_ov004_020c3848(Obj *o) {
    o->cnt++;
    while (o->cam->f10() < o->t.I()) {
        o->cam->f14();
    }
    o->t   = o->t + o->speed;
    Prm *p = o->p4;
    if (p->b28) {
        Fx t     = Fx(o->cnt << 16) / p->c50;
        o->pos.x = func_ov004_020b91ec(o->a.x, o->b.x, t);
        o->pos.y = func_ov004_020b91ec(o->a.y, o->b.y, t);
        o->pos.z = func_ov004_020b91ec(o->a.z, o->b.z, t);
    } else {
        o->pos.x = o->a.x;
        o->pos.y = o->a.y;
        o->pos.z = o->a.z;
    }
    {
        V d;
        V c = o->cam->f0();
        func_ov004_020b98d8(&d, &o->m, &c);
        if (!o->p4->b58) {
            d.x.v = 0;
        }
        if (!o->p4->b59) {
            d.y.v = 0;
        }
        if (!o->p4->b5a) {
            d.z.v = 0;
        }
        o->pos = o->pos + d;
        o->r1  = o->cam->f4();
        o->r2  = o->cam->f8();
    }
}
