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
extern "C" Fx Fx32_Mul(const Fx &a, Fx b);
extern "C" s32 Vec3_LengthSquaredInt(V *a) {
    return (Fx32_Mul(a->x, a->x) + Fx32_Mul(a->y, a->y) + Fx32_Mul(a->z, a->z)).v >> 16;
}
