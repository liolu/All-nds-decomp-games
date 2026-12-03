/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx operator-(Fx b) const {
        Fx r;
        r.v = v - b.v;
        return r;
    }
    Fx operator+(Fx b) const {
        Fx r;
        r.v = v + b.v;
        return r;
    }
};

typedef struct {
    Fx x;
    Fx y;
    Fx z;
} VecFx;

extern "C" Fx func_ov004_020b90c0(Fx);
extern "C" Fx func_ov004_020b9490(const Fx &, Fx);
extern "C" Fx func_ov004_020b8f30(Fx);

extern "C" void func_ov004_020b939c(VecFx *out, VecFx *v, Fx a) {
    Fx x     = func_ov004_020b9490(v->x, func_ov004_020b90c0(a)) - func_ov004_020b9490(v->z, func_ov004_020b8f30(a));
    s32 y    = v->y.v;
    Fx z     = func_ov004_020b9490(v->x, func_ov004_020b8f30(a)) + func_ov004_020b9490(v->z, func_ov004_020b90c0(a));
    out->x   = x;
    out->y.v = y;
    out->z   = z;
}
