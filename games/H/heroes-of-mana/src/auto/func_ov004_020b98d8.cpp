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

struct M {
    Fx m[3][3];
};

extern "C" Fx func_ov004_020b9490(const Fx *a, Fx b);

extern "C" void func_ov004_020b98d8(V *out, M *m, V *v) {
    Fx x = func_ov004_020b9490(&v->x, m->m[0][0]) + func_ov004_020b9490(&v->y, m->m[0][1]) +
           func_ov004_020b9490(&v->z, m->m[0][2]);
    Fx y = func_ov004_020b9490(&v->x, m->m[1][0]) + func_ov004_020b9490(&v->y, m->m[1][1]) +
           func_ov004_020b9490(&v->z, m->m[1][2]);
    Fx z = func_ov004_020b9490(&v->x, m->m[2][0]) + func_ov004_020b9490(&v->y, m->m[2][1]) +
           func_ov004_020b9490(&v->z, m->m[2][2]);
    out->x = x;
    out->y = y;
    out->z = z;
}