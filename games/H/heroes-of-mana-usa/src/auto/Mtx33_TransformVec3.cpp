/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx32 {
    s32 in;
    Fx32() {}
    Fx32 operator+(Fx32 b) const {
        Fx32 r;
        r.in = in + b.in;
        return r;
    }
};

struct Vec3 {
    Fx32 x;
    Fx32 y;
    Fx32 z;
};

struct Mtx33 {
    Fx32 m[3][3];
};

extern "C" Fx32 Fx32_Mul(const Fx32 *a, Fx32 b);

extern "C" void Mtx33_TransformVec3(Vec3 *out, Mtx33 *m, Vec3 *in) {
    Fx32 x = Fx32_Mul(&in->x, m->m[0][0]) + Fx32_Mul(&in->y, m->m[0][1]) + Fx32_Mul(&in->z, m->m[0][2]);
    Fx32 y = Fx32_Mul(&in->x, m->m[1][0]) + Fx32_Mul(&in->y, m->m[1][1]) + Fx32_Mul(&in->z, m->m[1][2]);
    Fx32 z = Fx32_Mul(&in->x, m->m[2][0]) + Fx32_Mul(&in->y, m->m[2][1]) + Fx32_Mul(&in->z, m->m[2][2]);
    out->x = x;
    out->y = y;
    out->z = z;
}