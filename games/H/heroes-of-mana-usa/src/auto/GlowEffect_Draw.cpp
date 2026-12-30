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

extern "C" Fx Fx32_Mul(const Fx &a, Fx b);
extern "C" Fx Fx32_DivTo(const Fx &a, int b);
inline Fx Fx::operator/(int o) const {
    return Fx32_DivTo(*this, o);
}

extern "C" {
void GEngine_PushMatrix(void *);
void GEngine_PopMatrix(void *);
s32 Math_LerpInt(s32 a, s32 b, Fx c);

void GlowEffect_Draw(Obj *o, void *arg1) {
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
        s32 nr = Math_LerpInt(c.r, r, Fx((i + 1) << 16) / (o->p->f4));
        s32 ng = Math_LerpInt(c.g, g, Fx((i + 1) << 16) / (o->p->f4));
        s32 nb = Math_LerpInt(c.b, b, Fx((i + 1) << 16) / (o->p->f4));
        s32 na = Math_LerpInt(c.a, a, Fx((i + 1) << 16) / (o->p->f4));
        if (na > 0) {
            GEngine_PushMatrix(arg1);
            o->r->setColor(Col(nr, ng, nb, na));
            o->r->setScale(V3(Fx32_Mul(scale.x, t), Fx32_Mul(scale.y, t), Fx32_Mul(scale.z, t)));
            o->r->draw(arg1);
            GEngine_PopMatrix(arg1);
        }
    }
    o->r->setColor(c);
    o->r->setPos(pos);
    o->r->setScale(scale);
}
}
