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
    Fx operator-(Fx b) const {
        return Fx(v - b.v);
    }
    Fx operator/(s32 b) const {
        return func_ov004_020b94e0(*this, b);
    }
    Fx operator-() const {
        return Fx(-v);
    }
};

struct V3 {
    Fx x;
    Fx y;
    Fx z;
    V3() {}
    V3(Fx a, Fx b, Fx c) {
        x = a;
        y = b;
        z = c;
    }
    V3(s32 a, s32 b, s32 c) {
        x.v = a;
        y.v = b;
        z.v = c;
    }
    V3(const V3 &o) :
        x(o.x),
        y(o.y),
        z(o.z) {}
    V3 operator-(const V3 &b) const {
        return V3(x - b.x, y - b.y, z - b.z);
    }
    V3 operator/(s32 b) const {
        return V3(x / b, y / b, z / b);
    }
    V3 operator-() const {
        return V3(-x, -y, -z);
    }
};

struct M {
    V3 a[3];
};

struct Col {
    u8 r, g, b, a;
    Col() {}
};

struct Desc {
    u8 pad[0x24];
    u8 b24;
    u8 unk_25[0x89 - 0x25];
    u8 b89;
    u8 b8a;
    u8 b8b;
};

struct VA {
    virtual void f0();
    virtual void f1();
    virtual void f2(const Col &);
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6(const V3 &);
    virtual void f7();
    virtual void f8(const V3 &);
    virtual void f9();
    virtual void f10(const V3 &);
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16(const M &);
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
};

struct VC {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual s32 f5();
    virtual s32 f6();
    virtual void f7();
};

struct VD {
    virtual void f0();
    virtual void f1();
    virtual Col f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
};

struct VE {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
};

struct Obj {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void *f6();
    u8 unk_04[0x10];
    Desc *desc;
    M m;
    VA *s3c;
    VC *s40;
    VD *s44;
    VE *s48;
    V3 pos;
    void *s58;
    void *s5c;
};

extern "C" {
Fx func_ov004_020b8f7c(Fx x, Fx y, Fx z);
Fx func_ov004_020b9490(const Fx &a, Fx b);
s32 func_ov004_020b9554(const V3 *);
s32 func_ov004_020b95d0(const V3 *);
V3 func_ov004_020b9640(const V3 &a, const V3 &b);
void func_ov004_020b972c(M *);
void func_ov004_020b977c(M *, s32, const V3 &);
M func_ov004_020b985c(const M &);
V3 func_ov004_020b98d8(const M &, const V3 &);
V3 func_ov004_020c046c(s32);
V3 func_ov004_020c0488(s32);
V3 func_ov004_020c04a4(s32);
s32 func_ov004_020c1f9c(void *);
V3 func_ov004_020c37e0(VE *);
V3 func_ov004_020c37fc(VE *);
V3 func_ov004_020c3818(VE *);
void func_ov004_020c3c98(void *);
void func_ov004_020c3fd4(void *);
}

static inline void LookAt(M *m, V3 *d) {
    s16 s  = func_ov004_020b9554(d);
    V3 fwd = *d / s;
    V3 up;
    up.x.v = 0;
    up.y.v = 0;
    up.z.v = 0;
    if (func_ov004_020b9490(fwd.y, fwd.y).v < 0xFFF9) {
        up = -func_ov004_020b9640(V3(0, 0x10000, 0), fwd);
    } else {
        up.x.v = 0x10000;
        up.y.v = 0;
        up.z.v = 0;
    }
    V3 side = func_ov004_020b9640(up, fwd);
    func_ov004_020b972c(m);
    func_ov004_020b977c(m, 0, up);
    func_ov004_020b977c(m, 1, fwd);
    func_ov004_020b977c(m, 2, side);
}

extern "C" void func_ov004_020c4914(Obj *o) {
    o->s3c->f20();
    o->s40->f7();
    if (o->s40->f6() >= o->s40->f5() && o->desc->b24 != 0) {
        o->s40->f4();
    }
    o->s44->f6();
    o->s48->f4();
    o->s3c->f2(o->s44->f2());
    V3 pos = func_ov004_020c37e0(o->s48);
    V3 d   = pos - o->pos;
    M rot;
    V3 v;
    o->s3c->f6(pos);
    V3 vel = func_ov004_020c37fc(o->s48);
    o->s3c->f8(vel);
    V3 acc = func_ov004_020c3818(o->s48);
    o->s3c->f10(acc);
    if (o->desc->b8a != 0 && func_ov004_020b95d0(&d) > 0) {
        if (o->desc->b89 == 0) {
            M mat;
            LookAt(&mat, &d);
            o->s3c->f16(mat);
        } else {
            func_ov004_020b972c(&rot);
            func_ov004_020b977c(&rot, 0, func_ov004_020c046c(func_ov004_020c1f9c(o->f6())));
            func_ov004_020b977c(&rot, 1, func_ov004_020c0488(func_ov004_020c1f9c(o->f6())));
            func_ov004_020b977c(&rot, 2, func_ov004_020c04a4(func_ov004_020c1f9c(o->f6())));
            v      = func_ov004_020b98d8(rot, d);
            Fx yaw = func_ov004_020b8f7c(v.x, v.y, v.z) - Fx(0x5A0000);
            o->s3c->f8(V3(Fx(0), Fx(0), yaw));
        }
    }
    o->pos = pos;
    if (o->desc->b8b != 0) {
        o->s3c->f16(func_ov004_020b985c(o->m));
    }
    func_ov004_020c3c98(o->s58);
    func_ov004_020c3fd4(o->s5c);
}
