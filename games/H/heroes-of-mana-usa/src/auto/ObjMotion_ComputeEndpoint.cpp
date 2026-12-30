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

extern "C" void Mtx33_TransformVec3(V *out, M *m, V *v);
extern "C" s32 Math_RandomRange(s32, s32);
extern "C" void Vec3_FromPolar(V *out, Fx b, Fx c);
extern "C" Fx Fx32_Mul(const Fx *a, Fx b);

static inline V Mul(M *m, V *v) {
    V o;
    Mtx33_TransformVec3(&o, m, v);
    return o;
}

extern "C" void ObjMotion_ComputeEndpoint(V *pos, s32 unused, V *src, V *dir, V *scale, M *m) {
    V t;
    V r;
    *pos = *src;
    t    = Mul(m, dir);
    *pos = *pos + t;
    Vec3_FromPolar(&r, Fx(Math_RandomRange(0, 0x168) << 16), Fx(Math_RandomRange(0, 0x168) << 16));
    r.x  = Fx32_Mul(&r.x, scale->x);
    r.y  = Fx32_Mul(&r.y, scale->y);
    r.z  = Fx32_Mul(&r.z, scale->z);
    *pos = *pos + r;
}
