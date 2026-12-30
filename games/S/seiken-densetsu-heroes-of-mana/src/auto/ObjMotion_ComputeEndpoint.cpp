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

struct Vec3fx {
    Fx x;
    Fx y;
    Fx z;
    Vec3fx() {}
    Vec3fx(Fx a, Fx b, Fx c) :
        x(a),
        y(b),
        z(c) {}
    Vec3fx(const Vec3fx &out) :
        x(out.x),
        y(out.y),
        z(out.z) {}
    Vec3fx operator+(const Vec3fx &b) const {
        return Vec3fx(x + b.x, y + b.y, z + b.z);
    }
};

struct Matrix33 {
    Fx basis[3][3];
};

extern "C" void Mtx33_TransformVec3(Vec3fx *out, Matrix33 *basis, Vec3fx *v);
extern "C" s32 Math_RandomRange(s32, s32);
extern "C" void Vec3_FromPolar(Vec3fx *out, Fx b, Fx c);
extern "C" Fx Fx32_Mul(const Fx *a, Fx b);

static inline Vec3fx Mul(Matrix33 *basis, Vec3fx *v) {
    Vec3fx out;
    Mtx33_TransformVec3(&out, basis, v);
    return out;
}

extern "C" void ObjMotion_ComputeEndpoint(Vec3fx *pos, s32 unused, Vec3fx *center, Vec3fx *localOffset, Vec3fx *range,
                                          Matrix33 *basis) {
    Vec3fx offset;
    Vec3fx random;
    *pos   = *center;
    offset = Mul(basis, localOffset);
    *pos   = *pos + offset;
    Vec3_FromPolar(&random, Fx(Math_RandomRange(0, 0x168) << 16), Fx(Math_RandomRange(0, 0x168) << 16));
    random.x = Fx32_Mul(&random.x, range->x);
    random.y = Fx32_Mul(&random.y, range->y);
    random.z = Fx32_Mul(&random.z, range->z);
    *pos     = *pos + random;
}
