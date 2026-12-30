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
struct Vec3fx {
    Fx x;
    Fx y;
    Fx z;
};
extern "C" Fx Fx32_Mul(const Fx &v, Fx b);
extern "C" s32 Vec3_LengthSquaredInt(Vec3fx *v) {
    return (Fx32_Mul(v->x, v->x) + Fx32_Mul(v->y, v->y) + Fx32_Mul(v->z, v->z)).v >> 16;
}
