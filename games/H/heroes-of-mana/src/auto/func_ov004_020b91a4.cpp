/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
    s32 deg() const {
        return v >> 16;
    }
};
extern "C" Fx func_ov004_020b91ec(Fx a, Fx b, Fx t);
extern "C" s32 func_ov004_020b91a4(s32 a, s32 b, Fx c) {
    return func_ov004_020b91ec(Fx(a << 16), Fx(b << 16), c).deg();
}
