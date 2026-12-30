/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx operator+(Fx b) const {
        Fx r;
        r.v = v + b.v;
        return r;
    }
};

struct V {
    Fx x;
    Fx y;
    Fx z;
};

struct M {
    Fx m[3][3];
};

extern "C" Fx Fx32_Mul(const Fx *a, Fx b);

extern "C" void Mtx33_TransformVec3(V *out, M *m, V *v) {
    Fx x   = Fx32_Mul(&v->x, m->m[0][0]) + Fx32_Mul(&v->y, m->m[0][1]) + Fx32_Mul(&v->z, m->m[0][2]);
    Fx y   = Fx32_Mul(&v->x, m->m[1][0]) + Fx32_Mul(&v->y, m->m[1][1]) + Fx32_Mul(&v->z, m->m[1][2]);
    Fx z   = Fx32_Mul(&v->x, m->m[2][0]) + Fx32_Mul(&v->y, m->m[2][1]) + Fx32_Mul(&v->z, m->m[2][2]);
    out->x = x;
    out->y = y;
    out->z = z;
}