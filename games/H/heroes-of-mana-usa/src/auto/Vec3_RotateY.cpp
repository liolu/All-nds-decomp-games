/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx operator-(Fx b) const {
        Fx r;
        r.v = v - b.v;
        return r;
    }
    Fx operator+(Fx b) const {
        Fx r;
        r.v = v + b.v;
        return r;
    }
};

typedef struct {
    Fx x;
    Fx y;
    Fx z;
} Vec3fx;

extern "C" Fx Fx32_CosDeg(Fx);
extern "C" Fx Fx32_Mul(const Fx &, Fx);
extern "C" Fx Fx32_SinDeg(Fx);

extern "C" void Vec3_RotateY(Vec3fx *out, Vec3fx *v, Fx angle) {
    Fx x     = Fx32_Mul(v->x, Fx32_CosDeg(angle)) - Fx32_Mul(v->z, Fx32_SinDeg(angle));
    s32 y    = v->y.v;
    Fx z     = Fx32_Mul(v->x, Fx32_SinDeg(angle)) + Fx32_Mul(v->z, Fx32_CosDeg(angle));
    out->x   = x;
    out->y.v = y;
    out->z   = z;
}
