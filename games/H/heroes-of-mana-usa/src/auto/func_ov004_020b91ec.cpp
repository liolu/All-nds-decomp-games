/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
    Fx operator+(Fx o) const {
        return Fx(v + o.v);
    }
    Fx operator-(Fx o) const {
        return Fx(v - o.v);
    }
};
extern "C" Fx func_ov004_020b9490(const Fx *self, Fx o);
extern "C" Fx func_ov004_020b91ec(Fx a, Fx b, Fx t) {
    Fx inv = Fx(0x10000) - t;
    Fx r   = func_ov004_020b9490(&inv, a) + func_ov004_020b9490(&t, b);
    s32 lo = a.v, hi = b.v;
    if (lo < hi) {
        if (r.v >= lo) {
            if (r.v > hi) {
                lo = hi;
            } else {
                lo = r.v;
            }
        }
        r.v = lo;
    } else {
        if (r.v >= hi) {
            if (r.v > lo) {
                hi = lo;
            } else {
                hi = r.v;
            }
        }
        r.v = hi;
    }
    return r;
}
