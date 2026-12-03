/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
    Fx operator-(Fx b) const {
        Fx r;
        r.v = v - b.v;
        return r;
    }
    void abs() {
        if (v < 0) {
            v = -v;
        }
    }
    Fx operator-() const {
        Fx r;
        r.v = -v;
        return r;
    }
    Fx operator+(Fx b) const {
        Fx r;
        r.v = v + b.v;
        return r;
    }
};

struct Vec2 {
    Fx x;
    Fx y;
    Vec2(const Fx &a, Fx b) {
        x = a;
        y = b;
    }
};

extern "C" s32 func_ov004_020b94fc(const Vec2 &);
extern "C" Fx func_ov004_020b94e0(const Fx &, s32);
extern "C" Fx func_ov004_020b9110(Fx);
extern s32 data_ov004_020cc090[];

extern "C" Fx func_ov004_020b8f7c(Fx x, Fx y) {
    Fx r;
    s32 lo;
    s32 hi;
    s32 mid;

    Fx t(y.v << 4);
    Fx q = func_ov004_020b94e0(t, func_ov004_020b94fc(Vec2(Fx(x.v << 4), t)));
    if (q.v < 0) {
        q = -q;
    }
    lo = 0;
    hi = 0x5A;
    do {
        mid = (lo + hi) / 2;
        if (data_ov004_020cc090[mid] < q.v) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    } while (lo < hi);
    r.v = lo << 16;
    if (y.v >= 0) {
        if (x.v < 0) {
            r = Fx(0xB40000) - r;
        } else {
            r = r;
        }
    } else if (x.v < 0) {
        r = Fx(0xB40000) + r;
    } else {
        r = Fx(0x1680000) - r;
        r = func_ov004_020b9110(r);
    }
    return r;
}
