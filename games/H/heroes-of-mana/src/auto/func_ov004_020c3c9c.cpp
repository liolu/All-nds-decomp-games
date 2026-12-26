/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
    Fx operator/(int o) const;
    Fx &operator+=(Fx o) {
        v += o.v;
        return *this;
    }
};

struct V3 {
    Fx x, y, z;
    V3() {}
    V3(Fx a, Fx b, Fx c) :
        x(a),
        y(b),
        z(c) {}
};
struct Col {
    u8 r, g, b, a;
    Col() {}
    Col(u8 a0, u8 b0, u8 c0, u8 d0) {
        r = a0;
        g = b0;
        b = c0;
        a = d0;
    }
    Col(const Col &o) {
        r = o.r;
        g = o.g;
        b = o.b;
        a = o.a;
    }
};

struct R {
    virtual void f0();
    virtual void f1();
    virtual void setColor(const Col &);
    virtual Col getColor();
    virtual void f4();
    virtual void f5();
    virtual void setPos(const V3 &);
    virtual V3 getPos();
    virtual void f8();
    virtual void f9();
    virtual void setScale(const V3 &);
    virtual V3 getScale();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void draw(void *);
};

struct Par {
    u8 unk_00[4];
    int f4;
    s32 f8;
    u8 unk_0c[4];
    Col col;
    s32 count() const {
        return f4;
    }
};

struct Obj {
    Par *p;
    R *r;
    u8 unk_08[8];
};

extern "C" Fx func_ov004_020b9490(const Fx &a, Fx b);
extern "C" Fx func_ov004_020b94e0(const Fx &a, int b);
inline Fx Fx::operator/(int o) const {
    return func_ov004_020b94e0(*this, o);
}

extern "C" {
void func_ov004_020bc3a8(void *);
void func_ov004_020bc3bc(void *);
s32 func_ov004_020b91a4(s32 a, s32 b, Fx c);

void func_ov004_020c3c9c(Obj *o, void *arg1) {
    V3 pos   = o->r->getPos();
    V3 scale = o->r->getScale();
    Col c    = o->r->getColor();
    Fx t(0x10000);
    s32 r = o->p->col.r;
    s32 g = o->p->col.g;
    s32 b = o->p->col.b;
    s32 a = o->p->col.a;
    s32 i;
    for (i = 0; i < o->p->count(); i++) {
        t += o->p->f8;
        s32 nr = func_ov004_020b91a4(c.r, r, Fx((i + 1) << 16) / (o->p->f4));
        s32 ng = func_ov004_020b91a4(c.g, g, Fx((i + 1) << 16) / (o->p->f4));
        s32 nb = func_ov004_020b91a4(c.b, b, Fx((i + 1) << 16) / (o->p->f4));
        s32 na = func_ov004_020b91a4(c.a, a, Fx((i + 1) << 16) / (o->p->f4));
        if (na > 0) {
            func_ov004_020bc3a8(arg1);
            o->r->setColor(Col(nr, ng, nb, na));
            o->r->setScale(
                V3(func_ov004_020b9490(scale.x, t), func_ov004_020b9490(scale.y, t), func_ov004_020b9490(scale.z, t)));
            o->r->draw(arg1);
            func_ov004_020bc3bc(arg1);
        }
    }
    o->r->setColor(c);
    o->r->setPos(pos);
    o->r->setScale(scale);
}
}
