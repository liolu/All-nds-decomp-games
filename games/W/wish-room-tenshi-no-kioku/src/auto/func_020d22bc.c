#include "m2c.h"

f64 _dsqrt(f64);
extern f32 data_020fd5b4;

static const f64 one     = 1.00000000000000000000e+00;
static const f64 pi      = 3.14159265358979311600e+00;
static const f64 pio2_hi = 1.57079632679489655800e+00;
static const f64 pio2_lo = 6.12323399573676603587e-17;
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

f64 func_020d22bc(f64 x) {
    f64 z;
    f64 p;
    f64 q;
    f64 r;
    f64 w;
    f64 s;
    f64 c;
    f64 df;
    s32 hx;
    s32 ix;

    hx = ((s32 *) &x)[1];
    ix = hx & 0x7FFFFFFF;
    if (ix >= 0x3FF00000) {
        if (((ix - 0x3FF00000) | ((s32 *) &x)[0]) == 0) {
            if (hx > 0) {
                return 0.0;
            } else {
                return pi + 2.0 * pio2_lo;
            }
        }
        return data_020fd5b4;
    }
    if (ix < 0x3FE00000) {
        if (ix <= 0x3C600000) {
            return pio2_hi + pio2_lo;
        }
        z = x * x;
        p = z * (pS0 + z * (pS1 + z * (pS2 + z * (pS3 + z * (pS4 + z * pS5)))));
        q = one + z * (qS1 + z * (qS2 + z * (qS3 + z * qS4)));
        r = p / q;
        return pio2_hi - (x - (pio2_lo - x * r));
    } else if (hx < 0) {
        z = (one + x) * 0.5;
        p = z * (pS0 + z * (pS1 + z * (pS2 + z * (pS3 + z * (pS4 + z * pS5)))));
        q = one + z * (qS1 + z * (qS2 + z * (qS3 + z * qS4)));
        s = _dsqrt(z);
        r = p / q;
        w = r * s - pio2_lo;
        return pi - 2.0 * (s + w);
    } else {
        z                = (one - x) * 0.5;
        s                = _dsqrt(z);
        df               = s;
        ((s32 *) &df)[0] = 0;
        c                = (z - df * df) / (s + df);
        p                = z * (pS0 + z * (pS1 + z * (pS2 + z * (pS3 + z * (pS4 + z * pS5)))));
        q                = one + z * (qS1 + z * (qS2 + z * (qS3 + z * qS4)));
        r                = p / q;
        w                = r * s + c;
        return 2.0 * (df + w);
    }
}
