/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Fx {
    s32 v;
    Fx() {}
    Fx operator+(Fx b) const {
        Fx r;
        r.v = v + b.v;
        return r;
    }
};
struct V {
    Fx x;
    Fx y;
    Fx z;
};
extern "C" Fx func_ov004_020b9490(const Fx &a, Fx b);
extern "C" s32 func_ov004_020b95d0(V *a) {
    return (func_ov004_020b9490(a->x, a->x) + func_ov004_020b9490(a->y, a->y) + func_ov004_020b9490(a->z, a->z)).v >> 16;
}
