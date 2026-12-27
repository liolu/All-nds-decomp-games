/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" u8 data_021930cc[];
struct V {
    s32 a, b;
};
struct O {
    void *vt;
    V v;
};
extern "C" {
V func_020c76d8(s32);
O *func_020ca7dc(O *s, s32 n) {
    s->vt      = data_021930cc;
    const V &r = func_020c76d8(n);
    s32 x = r.a, y = r.b;
    s->v.a = x;
    s->v.b = y;
    return s;
}
}
