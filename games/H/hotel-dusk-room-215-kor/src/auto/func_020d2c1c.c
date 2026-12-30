#include "m2c.h"

f64 _dsqrt(f64);
f64 func_020d5ea8(f64);
extern f32 data_020fd4fc;

static const f64 one     = 1.00000000000000000000e+00;
static const f64 huge    = 1.000e+300;
static const f64 pio2_hi = 1.57079632679489655800e+00;
static const f64 pio2_lo = 6.12323399573676603587e-17;
static const f64 pio4_hi = 7.85398163397448278999e-01;
static const f64 pS0     = 1.66666666666666657415e-01;
static const f64 pS1     = -3.25565818622400915405e-01;
static const f64 pS2     = 2.01212532134862925881e-01;
static const f64 pS3     = -4.00555345006794114027e-02;
static const f64 pS4     = 7.91534994289814532176e-04;
static const f64 pS5     = 3.47933107596021167570e-05;
static const f64 qS1     = -2.40339491173441421878e+00;
static const f64 qS2     = 2.02094576023350569471e+00;
static const f64 qS3     = -6.88283971605453293030e-01;
static const f64 qS4     = 7.70381505559019352791e-02;

f64 func_020d2c1c(f64 x) {
    f64 t;
    f64 w;
    f64 p;
    f64 q;
    f64 c;
    f64 r;
    f64 s;
    s32 hx;
    s32 ix;

    hx = ((s32 *) &x)[1];
    ix = hx & 0x7FFFFFFF;
    if (ix >= 0x3FF00000) {
        if (((ix - 0x3FF00000) | ((s32 *) &x)[0]) == 0) {
            return x * pio2_hi + x * pio2_lo;
        }
        return data_020fd4fc;
    } else if (ix < 0x3FE00000) {
        if (ix < 0x3E400000) {
            if (huge + x > one) {
                return x;
            }
        } else {
            t = x * x;
        }
        p = t * (pS0 + t * (pS1 + t * (pS2 + t * (pS3 + t * (pS4 + t * pS5)))));
        q = one + t * (qS1 + t * (qS2 + t * (qS3 + t * qS4)));
        w = p / q;
        return x + x * w;
    }
    w = one - func_020d5ea8(x);
    t = w * 0.5;
    p = t * (pS0 + t * (pS1 + t * (pS2 + t * (pS3 + t * (pS4 + t * pS5)))));
    q = one + t * (qS1 + t * (qS2 + t * (qS3 + t * qS4)));
    s = _dsqrt(t);
    if (ix >= 0x3FEF3333) {
        w = p / q;
        t = pio2_hi - (2.0 * (s + s * w) - pio2_lo);
    } else {
        w               = s;
        ((s32 *) &w)[0] = 0;
        c               = (t - w * w) / (s + w);
        r               = p / q;
        p               = 2.0 * s * r - (pio2_lo - 2.0 * c);
        q               = pio4_hi - 2.0 * w;
        t               = pio4_hi - (p - q);
    }
    if (hx > 0) {
        return t;
    } else {
        return -t;
    }
}
