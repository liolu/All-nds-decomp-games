/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    s32 operator-(Fx b) const {
        return v - b.v;
    }
};

struct V {
    Fx x;
    Fx y;
    Fx z;
};

extern "C" Fx Fx32_Mul(const Fx *a, Fx b);

extern "C" void Vec3_Cross(V *out, V *a, V *b) {
    out->x.v = 0;
    out->y.v = 0;
    out->z.v = 0;
    out->x.v = 0;
    out->y.v = 0;
    out->z.v = 0;
    out->x.v = Fx32_Mul(&a->y, b->z) - Fx32_Mul(&a->z, b->y);
    out->y.v = Fx32_Mul(&a->z, b->x) - Fx32_Mul(&a->x, b->z);
    out->z.v = Fx32_Mul(&a->x, b->y) - Fx32_Mul(&a->y, b->x);
}
