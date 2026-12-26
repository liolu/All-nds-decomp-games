/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
    Fx operator+(Fx b) const {
        return Fx(v + b.v);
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
    V operator+(const V &b) const {
        return V(x + b.x, y + b.y, z + b.z);
    }
};

struct M {
    Fx m[3][3];
};

extern "C" void func_ov004_020b5778(V *out, M *m, V *v);
extern "C" s32 func_ov004_020b5000(s32, s32);
extern "C" void func_ov004_020b5154(V *out, Fx b, Fx c);
extern "C" Fx func_ov004_020b5330(const Fx *a, Fx b);

static inline V Mul(M *m, V *v) {
    V o;
    func_ov004_020b5778(&o, m, v);
    return o;
}

extern "C" void func_ov004_020bf3c0(V *pos, s32 unused, V *src, V *dir, V *scale, M *m) {
    V t;
    V r;
    *pos = *src;
    t    = Mul(m, dir);
    *pos = *pos + t;
    func_ov004_020b5154(&r, Fx(func_ov004_020b5000(0, 0x168) << 16), Fx(func_ov004_020b5000(0, 0x168) << 16));
    r.x  = func_ov004_020b5330(&r.x, scale->x);
    r.y  = func_ov004_020b5330(&r.y, scale->y);
    r.z  = func_ov004_020b5330(&r.z, scale->z);
    *pos = *pos + r;
}
