/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 v;
} Fx;

typedef struct {
    Fx x;
    Fx y;
    Fx z;
} Vec3fx;

extern "C" void Vec3_RotateY(Vec3fx *, Vec3fx *, Fx);
extern "C" void Fx32_CosDeg(Fx *, Fx);
extern "C" void Fx32_Mul(Fx *, Fx *, Fx);
extern "C" void Fx32_SinDeg(Fx *, Fx);

extern "C" void Vec3_FromPolar(Vec3fx *out, Fx pitch, Fx yaw, Fx unused) {
    Vec3fx rotated;
    Vec3fx result;
    Fx scaledX;
    Fx cosPitch;
    Fx sinPitch;
    Fx scaledZ;
    Fx cosPitch2;

    out->x.v = 0;
    out->y.v = 0;
    out->z.v = 0;
    out->x.v = 0;
    out->y.v = 0;
    out->z.v = 0x10000;
    Vec3_RotateY(&result, out, yaw);
    rotated = result;
    *out    = rotated;
    Fx32_CosDeg(&cosPitch, pitch);
    Fx32_Mul(&scaledX, &out->x, cosPitch);
    out->x = scaledX;
    Fx32_SinDeg(&sinPitch, pitch);
    out->y = sinPitch;
    Fx32_CosDeg(&cosPitch2, pitch);
    Fx32_Mul(&scaledZ, &out->z, cosPitch2);
    out->z = scaledZ;
}
