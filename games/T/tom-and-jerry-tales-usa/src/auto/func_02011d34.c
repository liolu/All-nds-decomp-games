/* compiler: 2.0/sp1p5 -pragma "opt_propagation off" */
// profile: 2.0/sp1p5 -pragma "opt_propagation off"
#include "m2c.h"
typedef struct {
    u8 pad0[8];
    int *knots;
    u8 padc[4];
    int exact;
} Spline;
typedef struct {
    u8 pad0[4];
    Spline *splines;
} SplineSet;
extern SplineSet data_02086fd4;
s64 FX_DivFx64c(int, int);

s64 func_02011d34(u8 idx, u16 i, s32 t) {
    Spline *sp;
    int *k;
    int exact;
    u64 a;
    u64 b;
    u64 c;
    s64 ret;
    s64 a64;
    s64 b64;
    s64 c64;
    int d0;
    int k0;
    int k1;
    int k2;
    int k3;
    int d1;
    int d3;
    int d4;

    sp    = &data_02086fd4.splines[idx];
    k     = sp->knots;
    exact = sp->exact;

    if ((k0 = k[i]) <= t && t < k[i + 1]) {
        if (exact) {
            d0  = t - k[i];
            ret = ((s64) d0 * d0 * d0 / (((k[i + 1] - k[i]) >> 12) * ((k[i + 2] - k[i]) >> 12) * ((k[i + 3] - k[i]) >> 12))) >>
                  4;
        } else {
            a   = FX_DivFx64c(t - k[i], k[i + 1] - k[i]);
            b   = FX_DivFx64c(t - k[i], k[i + 2] - k[i]);
            c   = FX_DivFx64c(t - k[i], k[i + 3] - k[i]);
            ret = (((a * b) >> 32) * c) >> 32;
        }
        return ret;
    }
    if ((k1 = k[i + 1]) <= t && t < (k2 = k[i + 2])) {
        if (exact) {
            d0 = t - k0;

            a64 = (s64) d0 * d0 * (k2 - t);
            a64 = (a64 / (((k[i + 3] - k0) >> 12) * ((k2 - k0) >> 12) * ((k2 - k1) >> 12))) >> 4;
            d1  = t - k1;
            d3  = k[i + 3] - t;
            b64 = ((s64) d0 * d1 * d3 / (((k[i + 3] - k0) >> 12) * ((k[i + 3] - k1) >> 12) * ((k2 - k1) >> 12))) >> 4;

            c64 = ((((s64) d1 * d1) * (k[i + 4] - t) /
                    (((k[i + 4] - k1) >> 12) * ((k2 - k1) >> 12) * ((k[i + 3] - k1) >> 12))) >>
                   4);
            ret = a64 + b64;
            return c64 + ret;
        }
        a   = FX_DivFx64c(t - k[i], k[i + 3] - k[i]);
        b   = FX_DivFx64c(t - k[i], k[i + 2] - k[i]);
        c   = FX_DivFx64c(k[i + 2] - t, k[i + 2] - k[i + 1]);
        ret = (((a * b) >> 32) * c) >> 32;
        a   = FX_DivFx64c(t - k[i], k[i + 3] - k[i]);
        b   = FX_DivFx64c(k[i + 3] - t, k[i + 3] - k[i + 1]);
        c   = FX_DivFx64c(t - k[i + 1], k[i + 2] - k[i + 1]);
        ret += (((a * b) >> 32) * c) >> 32;
        a = FX_DivFx64c(k[i + 4] - t, k[i + 4] - k[i + 1]);
        b = FX_DivFx64c(t - k[i + 1], k[i + 2] - k[i + 1]);
        c = FX_DivFx64c(t - k[i + 1], k[i + 3] - k[i + 1]);
        ret += (((a * b) >> 32) * c) >> 32;
        return ret;
    }
    if ((k2 = k[i + 2]) <= t && t < (k3 = k[i + 3])) {
        if (exact) {

            a64 = ((s64) (t - k0) * (k3 - t) * (k3 - t) / (((k3 - k0) >> 12) * ((k3 - k2) >> 12) * ((k3 - k[i + 1]) >> 12))) >>
                  4;
            d4  = k[i + 4] - t;
            d1  = (k[i + 4] - k[i + 1]) >> 12;
            b64 = ((s64) (t - k[i + 1]) * (k3 - t) * d4 / (d1 * ((k3 - k[i + 1]) >> 12) * ((k3 - k2) >> 12))) >> 4;

            d3  = t - k2;
            c64 = (((s64) d3 * d4 * d4 / (((k[i + 4] - k2) >> 12) * d1 * ((k3 - k2) >> 12))) >> 4);
            ret = a64 + b64;
            return c64 + ret;
        }
        a   = FX_DivFx64c(t - k0, k[i + 3] - k0);
        b   = FX_DivFx64c(k[i + 3] - t, k[i + 3] - k[i + 2]);
        c   = FX_DivFx64c(k[i + 3] - t, k[i + 3] - k[i + 1]);
        ret = (((a * b) >> 32) * c) >> 32;
        a   = FX_DivFx64c(t - k[i + 1], k[i + 4] - k[i + 1]);
        b   = FX_DivFx64c(k[i + 4] - t, k[i + 3] - k[i + 1]);
        c   = FX_DivFx64c(k[i + 3] - t, k[i + 3] - k[i + 2]);
        ret += (((a * b) >> 32) * c) >> 32;
        a = FX_DivFx64c(k[i + 4] - t, k[i + 4] - k[i + 1]);
        b = FX_DivFx64c(k[i + 4] - t, k[i + 4] - k[i + 2]);
        c = FX_DivFx64c(t - k[i + 2], k[i + 3] - k[i + 2]);
        ret += (((a * b) >> 32) * c) >> 32;
        return ret;
    }
    if ((k3 = k[i + 3]) <= t && t < k[i + 4]) {
        if (exact) {
            d4  = k[i + 4] - t;
            ret = ((s64) d4 * d4 * d4 /
                   (((k[i + 4] - k[i + 3]) >> 12) * ((k[i + 4] - k[i + 2]) >> 12) * ((k[i + 4] - k1) >> 12))) >>
                  4;
        } else {
            a   = FX_DivFx64c(k[i + 4] - t, k[i + 4] - k[i + 3]);
            b   = FX_DivFx64c(k[i + 4] - t, k[i + 4] - k[i + 2]);
            c   = FX_DivFx64c(k[i + 4] - t, k[i + 4] - k[i + 1]);
            ret = (((a * b) >> 32) * c) >> 32;
        }
        return ret;
    }
    return 0;
}
