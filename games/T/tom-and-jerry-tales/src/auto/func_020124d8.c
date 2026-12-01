/* compiler: 2.0/sp1p5 -pragma "opt_propagation off" */
// profile: 2.0/sp1p5 -pragma "opt_propagation off"
// A0 B3 C2 D3 E0 G0
// (0, 2, 1) 0
// int (s64)(t - k1) (s64)dd pre2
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
extern SplineSet data_02086ff4;
s64 FX_DivFx64c(int, int);

s64 func_020124d8(u8 idx, u16 i, int t) {
    Spline *sp;
    int *k;
    int exact;
    u64 a;
    u64 b;
    u64 c;
    s64 ret;
    s64 t0;
    s64 t1;
    s64 t2;
    s64 t3;
    int da;
    int d0;
    int k0;
    int k1;
    int k2;
    int k3;
    int d4;
    int dd;
    int db;
    int dc;
    int de;

    sp    = &data_02086ff4.splines[idx];
    k     = sp->knots;
    exact = sp->exact;

    if ((k0 = k[i]) <= t && t < k[i + 1]) {
        if (exact) {
            d0  = t - k[i];
            ret = ((s64) d0 * d0 * 3 / (((k[i + 3] - k[i]) >> 12) * ((k[i + 2] - k[i]) >> 12) * ((k[i + 1] - k[i]) >> 12)))
                  << 8;
        } else {
            a   = FX_DivFx64c(0x3000, k[i + 1] - k[i]);
            b   = FX_DivFx64c(t - k[i], k[i + 2] - k[i]);
            c   = FX_DivFx64c(t - k[i], k[i + 3] - k[i]);
            ret = (((a * b) >> 32) * c) >> 32;
        }
        return ret;
    }
    if ((k1 = k[i + 1]) <= t && t < (k2 = k[i + 2])) {
        if (exact) {
            da = (k[i + 3] - k0) >> 12;
            t0 = (((s64) (t - k0) * (k0 + k2 * 2 - t * 3)) / (da * ((k2 - k0) >> 12) * ((k2 - k1) >> 12))) << 8;
            t1 = (s64) (t - k0) * (k1 + k[i + 3] - t * 2);
            t1 = (t1 / (da * (d4 = (k[i + 3] - k1) >> 12) * ((k2 - k1) >> 12))) << 8;
            t2 = (((s64) (t - k1) * (k[i + 3] - t)) / (da * d4 * ((k2 - k1) >> 12))) << 8;
            t3 = (((s64) (t - k1) * (k1 + k[i + 4] * 2 - t * 3)) / (((k[i + 4] - k1) >> 12) * (dc = d4) * ((k2 - k1) >> 12)))
                 << 8;
            return t0 + t1 + t2 + t3;
        }
        a   = FX_DivFx64c(t - k[i], k[i + 3] - k[i]);
        b   = FX_DivFx64c(k[i] + k[i + 2] * 2 - t * 3, k[i + 2] - k[i]);
        c   = FX_DivFx64c(0x1000, 0);
        ret = (((a * b) >> 32) * c) >> 32;
        a   = FX_DivFx64c(t - k[i], k[i + 3] - k[i]);
        b   = FX_DivFx64c(k[i + 1] + k[i + 3] - t * 2, k[i + 3] - k[i + 1]);
        c   = FX_DivFx64c(0x1000, k[i + 2] - k[i + 1]);
        ret += (((a * b) >> 32) * c) >> 32;
        a = FX_DivFx64c(t - k[i + 1], k[i + 3] - k[i]);
        b = FX_DivFx64c(k[i + 3] - t, k[i + 3] - k[i + 1]);
        c = FX_DivFx64c(0x1000, k[i + 2] - k[i + 1]);
        ret += (((a * b) >> 32) * c) >> 32;
        a = FX_DivFx64c(t - k[i + 1], k[i + 4] - k[i + 1]);
        b = FX_DivFx64c(k[i + 1] + k[i + 2] * 2 - t * 3, k[i + 3] - k[i + 1]);
        c = FX_DivFx64c(0x1000, k[i + 2] - k[i + 1]);
        ret += (((a * b) >> 32) * c) >> 32;
        return ret;
    }
    if ((k2 = k[i + 2]) <= t && t < (k3 = k[i + 3])) {
        if (exact) {
            db = (k3 - k2) >> 12;
            t0 = (((s64) (k3 - t) * (k3 + k0 * 2 - t * 3)) / (((k3 - k0) >> 12) * ((k3 - k[i + 1]) >> 12) * db)) << 8;
            t1 = (s64) (t - k[i + 1]) * (t * 2 - k3 - k[i + 4]);
            de = (k[i + 4] - k[i + 1]) >> 12;
            t1 = (t1 / (de * ((k3 - k[i + 1]) >> 12) * db)) << 8;
            dd = k[i + 4] - t;
            t2 = (((s64) (k3 - t) * (k[i + 4] - t)) / (de * ((k3 - k[i + 1]) >> 12) * db)) << 8;
            t3 = (((s64) dd * (k[i + 4] + k2 * 2 - t * 3)) / (de * ((k[i + 4] - k2) >> 12) * db)) << 8;
            return t0 + t1 + t2 + t3;
        }
        a   = FX_DivFx64c(k[i + 3] - t, k[i + 3] - k0);
        b   = FX_DivFx64c(k[i + 3] + k[i] * 2 - t * 3, k[i + 3] - k[i + 1]);
        c   = FX_DivFx64c(0x1000, k[i + 3] - k[i + 2]);
        ret = (((a * b) >> 32) * c) >> 32;
        a   = FX_DivFx64c(t - k[i + 1], k[i + 4] - k[i + 1]);
        b   = FX_DivFx64c(t * 2 - k[i + 3] - k[i + 4], k[i + 3] - k[i + 1]);
        c   = FX_DivFx64c(0x1000, k[i + 3] - k[i + 2]);
        ret += (((a * b) >> 32) * c) >> 32;
        a = FX_DivFx64c(k[i + 3] - t, k[i + 4] - k[i + 1]);
        b = FX_DivFx64c(k[i + 4] - t, k[i + 3] - k[i + 1]);
        c = FX_DivFx64c(0x1000, k[i + 3] - k[i + 2]);
        ret += (((a * b) >> 32) * c) >> 32;
        a = FX_DivFx64c(k[i + 4] - t, k[i + 4] - k[i + 1]);
        b = FX_DivFx64c(k[i + 4] + k[i + 2] * 2 - t * 3, k[i + 4] - ((long *) k)[i + 2]);
        c = FX_DivFx64c(0x1000, k[i + 3] - k[i + 2]);
        ret += (((a * b) >> 32) * c) >> 32;
        return ret;
    }
    if ((k3 = k[i + 3]) <= t && t < k[i + 4]) {
        if (exact) {
            d4  = k[i + 4] - t;
            ret = ((s64) d4 * d4 * -3 /
                   (((k[i + 4] - k[i + 1]) >> 12) * ((k[i + 4] - k[i + 2]) >> 12) * ((k[i + 4] - k[i + 3]) >> 12)))
                  << 8;
        } else {
            a   = FX_DivFx64c(0x3000, k[i + 4] - k[i + 1]);
            b   = FX_DivFx64c(k[i + 4] - t, k[i + 4] - k[i + 2]);
            c   = FX_DivFx64c(k[i + 4] - t, k[i + 4] - k[i + 3]);
            ret = (((a * b) >> 32) * c) >> 32;
        }
        return ret;
    }
    return 0;
}
