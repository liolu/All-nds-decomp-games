/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 v;
} Fx;

typedef struct {
    Fx x;
    Fx y;
    Fx z;
} VecFx;

extern "C" void Vec3_RotateY(VecFx *, VecFx *, Fx);
extern "C" void Fx32_CosDeg(Fx *, Fx);
extern "C" void Fx32_Mul(Fx *, Fx *, Fx);
extern "C" void Fx32_SinDeg(Fx *, Fx);

extern "C" void Vec3_FromPolar(VecFx *out, Fx b, Fx c, Fx d) {
    VecFx a;
    VecFx tmp;
    Fx u;
    Fx t;
    Fx w;
    Fx r;
    Fx s;

    out->x.v = 0;
    out->y.v = 0;
    out->z.v = 0;
    out->x.v = 0;
    out->y.v = 0;
    out->z.v = 0x10000;
    Vec3_RotateY(&tmp, out, c);
    a    = tmp;
    *out = a;
    Fx32_CosDeg(&t, b);
    Fx32_Mul(&u, &out->x, t);
    out->x = u;
    Fx32_SinDeg(&w, b);
    out->y = w;
    Fx32_CosDeg(&s, b);
    Fx32_Mul(&r, &out->z, s);
    out->z = r;
}
