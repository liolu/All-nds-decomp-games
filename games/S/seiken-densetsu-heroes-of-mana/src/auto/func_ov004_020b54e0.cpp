/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    s32 operator-(Fx b) const {
        return v - b.v;
    }
};

struct V {
    Fx x;
    Fx y;
    Fx z;
};

extern "C" Fx func_ov004_020b5330(const Fx *a, Fx b);

extern "C" void func_ov004_020b54e0(V *out, V *a, V *b) {
    out->x.v = 0;
    out->y.v = 0;
    out->z.v = 0;
    out->x.v = 0;
    out->y.v = 0;
    out->z.v = 0;
    out->x.v = func_ov004_020b5330(&a->y, b->z) - func_ov004_020b5330(&a->z, b->y);
    out->y.v = func_ov004_020b5330(&a->z, b->x) - func_ov004_020b5330(&a->x, b->z);
    out->z.v = func_ov004_020b5330(&a->x, b->y) - func_ov004_020b5330(&a->y, b->x);
}
