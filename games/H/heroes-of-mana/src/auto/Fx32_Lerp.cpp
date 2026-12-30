/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Fx32 {
    s32 v;
    Fx32() {}
    Fx32(s32 a) {
        v = a;
    }
    Fx32 operator+(Fx32 o) const {
        return Fx32(v + o.v);
    }
    Fx32 operator-(Fx32 o) const {
        return Fx32(v - o.v);
    }
};
extern "C" Fx32 Fx32_Mul(const Fx32 *self, Fx32 o);
extern "C" Fx32 Fx32_Lerp(Fx32 from, Fx32 to, Fx32 t) {
    Fx32 inv    = Fx32(0x10000) - t;
    Fx32 result = Fx32_Mul(&inv, from) + Fx32_Mul(&t, to);
    s32 lo = from.v, hi = to.v;
    if (lo < hi) {
        if (result.v >= lo) {
            if (result.v > hi) {
                lo = hi;
            } else {
                lo = result.v;
            }
        }
        result.v = lo;
    } else {
        if (result.v >= hi) {
            if (result.v > lo) {
                hi = lo;
            } else {
                hi = result.v;
            }
        }
        result.v = hi;
    }
    return result;
}
