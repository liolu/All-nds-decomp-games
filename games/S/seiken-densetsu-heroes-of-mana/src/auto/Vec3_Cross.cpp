/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    s32 operator-(Fx rhs) const {
        return v - rhs.v;
    }
};

struct Vec3fx {
    Fx x;
    Fx y;
    Fx z;
};

extern "C" Fx Fx32_Mul(const Fx *lhs, Fx rhs);

extern "C" void Vec3_Cross(Vec3fx *out, Vec3fx *lhs, Vec3fx *rhs) {
    out->x.v = 0;
    out->y.v = 0;
    out->z.v = 0;
    out->x.v = 0;
    out->y.v = 0;
    out->z.v = 0;
    out->x.v = Fx32_Mul(&lhs->y, rhs->z) - Fx32_Mul(&lhs->z, rhs->y);
    out->y.v = Fx32_Mul(&lhs->z, rhs->x) - Fx32_Mul(&lhs->x, rhs->z);
    out->z.v = Fx32_Mul(&lhs->x, rhs->y) - Fx32_Mul(&lhs->y, rhs->x);
}
