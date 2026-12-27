#include "m2c.h"

f64 func_020d60b0(f64);
f32 _fsqrt(f32);

f32 func_0202571c(void *self, f32 *a, f32 *b, f32 *c) {
    f32 u[3];
    f32 v[3];
    f32 lenU;
    f32 lenV;
    s32 i;

    for (i = 0; i < 3; i++) {
        u[i] = c[i] - b[i];
        v[i] = a[i] - b[i];
    }
    lenU = _fsqrt(u[0] * u[0] + u[2] * u[2]);
    lenV = _fsqrt(v[0] * v[0] + v[2] * v[2]);
    for (i = 0; i < 3; i++) {
        u[i] = u[i] / lenU;
        v[i] = v[i] / lenV;
    }
    return func_020d60b0(u[0] * v[0] + u[2] * v[2]);
}
