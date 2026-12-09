/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 v;
} Fx;

typedef struct {
    Fx x;
    Fx y;
    Fx z;
} VecFx;

extern "C" void func_ov004_020b939c(VecFx *, VecFx *, Fx);
extern "C" void func_ov004_020b90c0(Fx *, Fx);
extern "C" void func_ov004_020b9490(Fx *, Fx *, Fx);
extern "C" void func_ov004_020b8f30(Fx *, Fx);

extern "C" void func_ov004_020b92b4(VecFx *out, Fx b, Fx c, Fx d) {
    VecFx a;
    VecFx tmp;
    Fx u;
    Fx t;
    Fx w;
    Fx r;
    Fx s;

    out->x.v = 0;
    out->y.v = 0;
    out->z.v = 0;
    out->x.v = 0;
    out->y.v = 0;
    out->z.v = 0x10000;
    func_ov004_020b939c(&tmp, out, c);
    a    = tmp;
    *out = a;
    func_ov004_020b90c0(&t, b);
    func_ov004_020b9490(&u, &out->x, t);
    out->x = u;
    func_ov004_020b8f30(&w, b);
    out->y = w;
    func_ov004_020b90c0(&s, b);
    func_ov004_020b9490(&r, &out->z, s);
    out->z = r;
}
